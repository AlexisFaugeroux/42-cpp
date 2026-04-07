#include "../includes/Intern.hpp"

#include <cstddef>

#include "../includes/PresidentialPardonForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/ShrubberyCreationForm.hpp"

Intern::Intern() {};

Intern::Intern(Intern const& other) { *this = other; };

Intern::~Intern() {};

Intern& Intern::operator=(Intern const& other) {
  (void)other;
  return (*this);
};

AForm* Intern::_createRobotomy(std::string target) {
  return (new RobotomyRequestForm(target));
}

AForm* Intern::_createPardon(std::string target) {
  return (new PresidentialPardonForm(target));
}

AForm* Intern::_createShrubbery(std::string target) {
  return (new ShrubberyCreationForm(target));
}

AForm* Intern::makeForm(std::string name, std::string target) {
  std::string forms[] = {
      "robotomy request",
      "presidential pardon",
      "shrubbery creation",
  };

  AForm* (Intern::* functions[])(std::string) = {
      &Intern::_createRobotomy,
      &Intern::_createPardon,
      &Intern::_createShrubbery,
  };

  for (std::size_t i = 0; i < forms->length(); i++) {
    if (name == forms[i]) {
      std::cout << "Intern creates " << forms[i] << std::endl;
      return ((this->*functions[i])(target));
    }
  }

  std::cerr << RED << "Form does not exist !" << RESET << std::endl;
  return (NULL);
};
