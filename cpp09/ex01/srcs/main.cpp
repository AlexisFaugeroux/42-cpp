#include <cctype>
#include <cstdlib>
#include <iostream>

#include "../includes/RPN.hpp"
#include "../includes/colors.hpp"

bool parse(char* expr) {
  int count = 0;

  for (int i = 0; expr[i]; ++i) {
    if (std::isspace(expr[i])) continue;

    if (std::isdigit(expr[i]))
      count++;
    else if (expr[i] == '+' || expr[i] == '-' || expr[i] == '*' ||
             expr[i] == '/')
      count--;
    else
      return (false);
  }

  return (count != 1 ? false : true);
};

int main(int argc, char* argv[]) {
  if (argc != 2) {
    std::cerr << RED << "Error: invalid number of arguments" << RESET
              << std ::endl;
    exit(1);
  }

  if (!parse(argv[1])) {
    std::cerr << RED << "Error: invalid expression" << RESET << std::endl;
    exit(1);
  }

  RPN rpn;

  try {
    int result = rpn.compute(argv[1]);
    std::cout << result << std::endl;
  } catch (std::exception& error) {
    std::cerr << RED << "Error: " << error.what() << RESET << std::endl;
    exit(1);
  }

  return (0);
};
