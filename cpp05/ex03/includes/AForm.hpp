#ifndef AFORM_HPP
#define AFORM_HPP

#include <ostream>
#include <string>

#include "../includes/Bureaucrat.hpp"

class AForm {
 private:
  std::string const _name;
  bool _isSigned;
  int const _grade;
  int const _exec;

  virtual void _execute() const = 0;

 public:
  AForm();
  AForm(std::string const name, int const grade, int const exec);
  AForm(AForm const& other);
  virtual ~AForm();

  AForm& operator=(AForm const& other);

  std::string getName() const;
  bool getIsSigned() const;
  int getGrade() const;
  int getExec() const;

  void beSigned(Bureaucrat& bureaucrat);

  void execute(Bureaucrat const& executor) const;

  class GradeTooHighException : public std::exception {
   private:
    std::string _errmsg;

   public:
    GradeTooHighException(std::string const errmsg);

    virtual ~GradeTooHighException() throw();

    virtual const char* what() const throw();
  };

  class GradeTooLowException : public std::exception {
   private:
    std::string _errmsg;

   public:
    GradeTooLowException(std::string const errmsg);

    virtual ~GradeTooLowException() throw();

    virtual const char* what() const throw();
  };

  class FormNotSignedException : public std::exception {
   private:
    std::string _errmsg;

   public:
    FormNotSignedException(std::string const errmsg);

    virtual ~FormNotSignedException() throw();

    virtual const char* what() const throw();
  };
};

std::ostream& operator<<(std::ostream& os, AForm const& form);

#endif
