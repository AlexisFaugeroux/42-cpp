#ifndef FORM_HPP
#define FORM_HPP

#include <ostream>
#include <string>

#include "../includes/Bureaucrat.hpp"

class Form {
 private:
  std::string const _name;
  bool _isSigned;
  int const _grade;
  int const _exec;

 public:
  Form();
  Form(std::string const name, int const grade, int const exec);
  Form(Form const& other);
  ~Form();

  Form& operator=(Form const& other);

  std::string getName() const;
  bool getIsSigned() const;
  int getGrade() const;
  int getExec() const;

  void beSigned(Bureaucrat& bureaucrat);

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
};

std::ostream& operator<<(std::ostream& os, Form const& form);

#endif
