#include "../includes/Bureaucrat.hpp"

#include "../includes/AForm.hpp"

Bureaucrat::Bureaucrat() : _name("Unknown"), _grade(150) {};

Bureaucrat::Bureaucrat(std::string const name, int const grade) : _name(name) {
  if (grade < 1) {
    throw GradeTooHighException();
  } else if (grade > 150) {
    throw GradeTooLowException();
  }

  _grade = grade;
}

Bureaucrat::Bureaucrat(Bureaucrat const& other) { *this = other; }

Bureaucrat::~Bureaucrat() {};

Bureaucrat& Bureaucrat::operator=(Bureaucrat const& other) {
  if (this != &other) {
    _grade = other._grade;
  }

  return (*this);
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
  os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade()
     << "." << std::endl;

  return (os);
}

std::string Bureaucrat::getName() const { return (_name); };

int Bureaucrat::getGrade() const { return (_grade); };

void Bureaucrat::raiseGrade() {
  if (_grade - 1 < 1) {
    throw GradeTooHighException();
  }

  --_grade;
}

void Bureaucrat::lowerGrade() {
  if (_grade + 1 > 150) {
    throw GradeTooLowException();
  }

  ++_grade;
}

void Bureaucrat::signForm(AForm& form) {
  if (form.getIsSigned()) {
    std::cerr << RED << form << " is already signed !" << RESET << std::endl;

    return;
  }

  try {
    form.beSigned(*this);

    std::cout << this->getName() << " signed " << form.getName() << std::endl;
  } catch (std::exception& e) {
    std::cerr << RED << this->getName() << " couldn't sign " << form.getName()
              << " because " << e.what() << RESET << std::endl;
  }
};

void Bureaucrat::executeForm(AForm const& form) const {
  try {
    form.execute(*this);

    std::cout << GREEN << getName() << " executed " << form.getName() << RESET
              << std::endl;
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
};

const char* Bureaucrat::GradeTooHighException::what() const throw() {
  return ("Grade is to high");
};

const char* Bureaucrat::GradeTooLowException::what() const throw() {
  return ("Grade is too low");
};
