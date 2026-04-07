#include "../includes/PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
    : AForm("PresidentialPardonForm", 25, 5), _target("unknown") {};

PresidentialPardonForm::PresidentialPardonForm(std::string const target)
    : AForm("PresidentialPardonForm", 25, 5), _target(target) {};

PresidentialPardonForm::PresidentialPardonForm(
    PresidentialPardonForm const& other)
    : AForm(other), _target("unknown") {};

PresidentialPardonForm::~PresidentialPardonForm() {};

PresidentialPardonForm& PresidentialPardonForm::operator=(
    PresidentialPardonForm const& other) {
  if (this != &other) {
    AForm::operator=(other);
    _target = other._target;
  }

  return (*this);
}

void PresidentialPardonForm::_execute() const {
  std::cout << MAGENTA << _target << " has been pardoned by Zaphod Beeblebrox"
            << RESET << std::endl;
};
