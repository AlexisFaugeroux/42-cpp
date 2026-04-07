#include <cerrno>
#include <cstdlib>
#include <fstream>
#include <iomanip>
#include <ios>
#include <iostream>

#include "../includes/BitcoinExchange.hpp"
#include "../includes/ErrorManager.hpp"
#include "../includes/colors.hpp"
#include "../includes/parsers.hpp"

double computePrice(Data const& data, double price) {
  return (data.value * price);
}

void printPrice(Data const& data, double price) {
  std::cout << data.date << " => " << data.value << " = " << std::fixed
            << std::setprecision(2) << price << std::endl;
}

int main(int argc, char* argv[]) {
  if (argc != 2) {
    ErrorManager::getInstance().print(ErrorManager::NB_ARGS);
    exit(1);
  }

  std::ifstream input(argv[1]);
  if (!input.is_open()) {
    ErrorManager::getInstance().print(ErrorManager::OPEN_FILE);
    exit(1);
  }

  try {
    BitcoinExchange database("data.csv");

    std::string entry;
    bool first = true;

    while (std::getline(input, entry)) {
      if (first && entry == "date | value") {
        first = false;
        continue;
      }

      Data data;

      if (!parseEntry(entry, data)) continue;

      try {
        double rate = database.getRate(data.date);

        double price = computePrice(data, rate);

        printPrice(data, price);
      } catch (std::exception& error) {
        std::cerr << RED << error.what() << " => " << data.date << RESET
                  << std::endl;
      }
    }
  } catch (std::exception& error) {
    std::cerr << RED << error.what() << RESET << std::endl;
  }

  return (0);
}
