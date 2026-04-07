#include "../includes/RobotomyRequestForm.hpp"

#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm()
    : AForm("RobotomyRequestForm", 72, 45), _target("unknown") {};

RobotomyRequestForm::RobotomyRequestForm(std::string const target)
    : AForm("RobotomyRequestForm", 72, 45), _target(target) {};

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const& other)
    : AForm(other), _target("unknown") {};

RobotomyRequestForm::~RobotomyRequestForm() {};

RobotomyRequestForm& RobotomyRequestForm::operator=(
    RobotomyRequestForm const& other) {
  if (this != &other) {
    _target = other._target;
  }

  return (*this);
};

void RobotomyRequestForm::_execute() const {
  bool isRobotomized = std::rand() % 2 ? true : false;

  std::cout << "Drilling..." << std::endl;
  if (isRobotomized) {
    std::cout << GREEN << _target << " has been robotomized successfully."
              << RESET << std::endl;
  } else {
    std::cerr << RED << "Robotomization of " << _target << " has failed !"
              << RESET << std::endl;
  }
};
