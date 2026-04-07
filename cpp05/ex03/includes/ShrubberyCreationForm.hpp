#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "./AForm.hpp"

class ShrubberyCreationForm : public AForm {
 private:
  std::string _target;

  virtual void _execute() const;

 public:
  ShrubberyCreationForm();
  ShrubberyCreationForm(std::string const target);
  ShrubberyCreationForm(ShrubberyCreationForm const& other);
  ~ShrubberyCreationForm();

  ShrubberyCreationForm& operator=(ShrubberyCreationForm const& other);

  class FileException : public std::exception {
   private:
    std::string _errmsg;

   public:
    FileException(std::string errmsg);

    virtual ~FileException() throw();

    virtual const char* what() const throw();
  };
};

#endif
