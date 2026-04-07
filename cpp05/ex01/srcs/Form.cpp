#include "../includes/Form.hpp"

#include <ostream>
#include <sstream>

Form::Form() : _name("Unknown"), _grade(150), _exec(150) {};

Form::Form(std::string const name, int const grade, int const exec)
    : _name(name), _isSigned(false), _grade(grade), _exec(exec) {
  if (grade < 1) {
    throw GradeTooHighException("Form grade is too high");
  } else if (grade > 150) {
    throw GradeTooLowException("Form grade is too low");
  } else if (exec < 1) {
    throw GradeTooHighException("Form exec is too high");
  } else if (exec > 150) {
    throw GradeTooLowException("Form exec is too low");
  }
}

Form::Form(Form const& other)
    : _name(other._name),
      _isSigned(false),
      _grade(other._grade),
      _exec(other._exec) {
  *this = other;
};

Form::~Form() {};

Form& Form::operator=(Form const& other) {
  if (this != &other) {
    _isSigned = other._isSigned;
  }

  return (*this);
};

std::string Form::getName() const { return (_name); };

bool Form::getIsSigned() const { return (_isSigned); };

int Form::getGrade() const { return (_grade); };

int Form::getExec() const { return (_exec); };

void Form::beSigned(Bureaucrat& bureaucrat) {
  if (bureaucrat.getGrade() <= _grade) {
    _isSigned = true;
  } else {
    std::stringstream ss;

    ss << bureaucrat.getName() << "'s grade " << bureaucrat.getGrade()
       << " is too low to sign the form";

    throw GradeTooLowException(ss.str());
  }
};

Form::GradeTooHighException::GradeTooHighException(std::string errmsg)
    : _errmsg(errmsg) {};

Form::GradeTooHighException::~GradeTooHighException() throw() {};

Form::GradeTooLowException::GradeTooLowException(std::string errmsg)
    : _errmsg(errmsg) {};

Form::GradeTooLowException::~GradeTooLowException() throw() {};

const char* Form::GradeTooHighException::what() const throw() {
  return (_errmsg.c_str());
};

const char* Form::GradeTooLowException::what() const throw() {
  return (_errmsg.c_str());
};

std::ostream& operator<<(std::ostream& os, Form const& form) {
  os << form.getName();

  return (os);
};
