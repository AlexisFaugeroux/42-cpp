#include "../includes/AForm.hpp"

#include <ostream>
#include <sstream>

AForm::AForm() : _name("Unknown"), _grade(150), _exec(150) {};

AForm::AForm(std::string const name, int const grade, int const exec)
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

AForm::AForm(AForm const& other)
    : _name(other._name),
      _isSigned(false),
      _grade(other._grade),
      _exec(other._exec) {
  *this = other;
};

AForm::~AForm() {};

AForm& AForm::operator=(AForm const& other) {
  if (this != &other) {
    _isSigned = other._isSigned;
  }

  return (*this);
};

std::string AForm::getName() const { return (_name); };

bool AForm::getIsSigned() const { return (_isSigned); };

int AForm::getGrade() const { return (_grade); };

int AForm::getExec() const { return (_exec); };

void AForm::beSigned(Bureaucrat& bureaucrat) {
  if (bureaucrat.getGrade() <= _grade) {
    _isSigned = true;
  } else {
    std::stringstream ss;
    std::string errmsg;

    ss << bureaucrat.getName() << "'s grade " << bureaucrat.getGrade()
       << " is too low to sign the form";

    throw GradeTooLowException(ss.str());
  }
};

void AForm::execute(Bureaucrat const& executor) const {
  if (!_isSigned) {
    throw FormNotSignedException("Form not signed, cannot execute !");
  } else if (executor.getGrade() > _exec) {
    std::stringstream ss;

    ss << executor.getName()
       << "'s grade is not high enough to execute the form !";
    throw GradeTooLowException(ss.str());
  }

  try {
    _execute();
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << RESET << std::endl;
  }
};

AForm::GradeTooHighException::GradeTooHighException(std::string errmsg)
    : _errmsg(errmsg) {};

AForm::GradeTooHighException::~GradeTooHighException() throw() {};

AForm::GradeTooLowException::GradeTooLowException(std::string errmsg)
    : _errmsg(errmsg) {};

AForm::GradeTooLowException::~GradeTooLowException() throw() {};

AForm::FormNotSignedException::FormNotSignedException(std::string errmsg)
    : _errmsg(errmsg) {};

AForm::FormNotSignedException::~FormNotSignedException() throw() {};

const char* AForm::GradeTooHighException::what() const throw() {
  return (_errmsg.c_str());
};

const char* AForm::GradeTooLowException::what() const throw() {
  return (_errmsg.c_str());
};

const char* AForm::FormNotSignedException::what() const throw() {
  return (_errmsg.c_str());
}

std::ostream& operator<<(std::ostream& os, AForm const& form) {
  os << form.getName();

  return (os);
};
