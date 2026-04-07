#include <cstdlib>
#include <ctime>

#include "../includes/PresidentialPardonForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/ShrubberyCreationForm.hpp"

int main() {
  // Set randomizing seed
  std::srand(std::time(NULL));

  Bureaucrat bob("Bob", 42);
  Bureaucrat boss("Boss", 3);
  Bureaucrat intern("Intern", 150);

  ShrubberyCreationForm shrubberyFormA("garden");
  RobotomyRequestForm robotomyFormA("Intern");
  PresidentialPardonForm pardonFormA("Intern");

  try {
    bob.executeForm(shrubberyFormA);

  } catch (std::exception const& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    bob.signForm(shrubberyFormA);
    bob.executeForm(shrubberyFormA);
    intern.executeForm(shrubberyFormA);

  } catch (std::exception const& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    bob.signForm(robotomyFormA);
    bob.executeForm(robotomyFormA);
    intern.executeForm(robotomyFormA);

  } catch (std::exception const& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    boss.signForm(pardonFormA);
    boss.executeForm(pardonFormA);

  } catch (std::exception const& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;

  try {
    Bureaucrat john("John", 137);
    ShrubberyCreationForm form("John");

    john.signForm(form);
    john.executeForm(form);
  } catch (std::exception const& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
  std::cout << std::endl;
  return (0);
}
