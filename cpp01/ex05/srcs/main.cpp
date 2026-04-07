#include "../includes/Harl.hpp"
#include <iostream>

int main() {
  Harl karen;

  std::cout << std::endl;
  std::cout << GREEN << "Print DEBUG log:" << RESET << std::endl;
  karen.complain("DEBUG");
  std::cout << std::endl;

  std::cout << std::endl;
  std::cout << GREEN << "Print INFO log:" << RESET << std::endl;
  karen.complain("INFO");
  std::cout << std::endl;

  std::cout << std::endl;
  std::cout << GREEN << "Print WARNING log:" << RESET << std::endl;
  karen.complain("WARNING");
  std::cout << std::endl;

  std::cout << std::endl;
  std::cout << GREEN << "Print ERROR log:" << RESET << std::endl;
  karen.complain("ERROR");
  std::cout << std::endl;

  std::cout << std::endl;
  std::cout << GREEN << "Print error message due to unknown level:" << RESET
            << std::endl;
  karen.complain("PROUT");
  std::cout << std::endl;

  return (0);
}
