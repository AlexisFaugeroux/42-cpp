#include "../includes/Bureaucrat.hpp"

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
     << ".";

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

const char* Bureaucrat::GradeTooHighException::what() const throw() {
  return ("Grade is too high");
};

const char* Bureaucrat::GradeTooLowException::what() const throw() {
  return ("Grade is too low");
};
