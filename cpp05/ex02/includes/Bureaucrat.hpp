#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <ostream>
#include <string>

static const char* RESET = "\033[0m";
static const char* BLACK = "\033[30m";
static const char* RED = "\033[31m";
static const char* GREEN = "\033[32m";
static const char* YELLOW = "\033[33m";
static const char* BLUE = "\033[34m";
static const char* MAGENTA = "\033[35m";
static const char* CYAN = "\033[36m";
static const char* WHITE = "\033[37m";

class AForm;

class Bureaucrat {
 private:
  std::string const _name;
  int _grade;

 public:
  Bureaucrat();
  Bureaucrat(std::string const name, int const grade);
  Bureaucrat(Bureaucrat const& other);
  ~Bureaucrat();

  Bureaucrat& operator=(Bureaucrat const& other);

  std::string getName() const;
  int getGrade() const;

  void raiseGrade();
  void lowerGrade();

  void signForm(AForm& form);
  void executeForm(AForm const& form) const;

  class GradeTooHighException : public std::exception {
   public:
    virtual const char* what() const throw();
  };

  class GradeTooLowException : public std::exception {
   public:
    virtual const char* what() const throw();
  };
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif
