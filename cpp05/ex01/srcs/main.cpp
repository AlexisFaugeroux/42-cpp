#include "../includes/Bureaucrat.hpp"
#include "../includes/Form.hpp"

int main() {
  Bureaucrat bob("Bob", 42);
  Bureaucrat john("John", 123);
  Form a4("A4", 123, 42);
  Form b12("B12", 30, 12);

  std::cout << a4 << " required grade is " << a4.getGrade() << std::endl;
  std::cout << a4 << " required exec is " << a4.getExec() << std::endl;
  std::cout << std::endl;

  std::cout << b12 << " required grade is " << b12.getGrade() << std::endl;
  std::cout << b12 << " required exec is " << b12.getExec() << std::endl;
  std::cout << std::endl;

  try {
    std::cout << a4 << " is signed ? "
              << (a4.getIsSigned() == true ? "true" : "false") << std::endl;
    bob.signForm(a4);
    std::cout << a4 << " is signed ? "
              << (a4.getIsSigned() == true ? "true" : "false") << std::endl;

    john.signForm(a4);

    bob.signForm(b12);
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    Form f5("F5", 0, 23);
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    Form d2("D2", 723, 23);
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    Form h26("H26", 23, 0);
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    Form g8("G8", 23, 723);
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  return (0);
}
