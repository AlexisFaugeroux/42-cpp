#include "../includes/Harl.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
  if (argc != 2) {
    std::cerr << RED << "Invalid number of arguments" << RESET << std::endl;
    return (0);
  }

  Harl karen;

  karen.complain(argv[1]);

  return (0);
}
