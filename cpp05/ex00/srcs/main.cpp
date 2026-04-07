#include "../includes/Bureaucrat.hpp"

int main() {
  Bureaucrat unknown;
  Bureaucrat bob("Bob", 1);

  std::cout << unknown << std::endl;
  std::cout << bob << std::endl;
  std::cout << std::endl;

  std::cout << unknown.getGrade() << std::endl;
  std::cout << unknown.getName() << std::endl;
  std::cout << std::endl;

  std::cout << bob.getName() << std::endl;
  std::cout << bob.getGrade() << std::endl;

  std::cout << std::endl;
  try {
    unknown.raiseGrade();
    unknown.lowerGrade();
    unknown.lowerGrade();
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }

  std::cout << std::endl;
  try {
    bob.lowerGrade();
    bob.raiseGrade();
    bob.raiseGrade();
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }

  std::cout << std::endl;
  try {
    Bureaucrat john("John", 0);
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }

  std::cout << std::endl;
  try {
    Bureaucrat john("John", 151);
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }
}
