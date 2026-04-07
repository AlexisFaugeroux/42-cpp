#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <ostream>
#include <string>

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
