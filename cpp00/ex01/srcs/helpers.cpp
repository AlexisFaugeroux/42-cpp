#include "../includes/colors.hpp"
#include <iostream>
#include <string>
#include <cstdlib>

void print_error(std::string msg) {
  std::cerr << RED << msg << RESET << std::endl;
}

void handle_error_cin() {
  std::cout << std::endl;

  if (std::cin.eof()) {
    std::cin.clear();
    std::exit(EXIT_SUCCESS);
  }

  std::cerr << RED << "/!\\ Failed to read input" << RESET << std::endl;
  std::cin.clear();
  std::exit(EXIT_FAILURE);
}

std::string truncate(std::string str) {
  std::string trunc;

  if (str.length() > 10) {
    trunc = str.substr(0, 10);
    trunc[9] = '.';
    return (trunc);
  }

  return (str);
}
