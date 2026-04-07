#include <iostream>

#include "../includes/ScalarConverter.hpp"
#include "../includes/colors.hpp"

int main(int argc, char* argv[]) {
  if (argc != 2) {
    std::cerr << RED << "Invalid number of arugments" << RESET << std::endl;
    exit(1);
  }

  if (!argv[1][0]) {
    std::cerr << RED << "Input is empty" << RESET << std::endl;
    exit(1);
  }

  ScalarConverter::convert(argv[1]);
  return (0);
}
