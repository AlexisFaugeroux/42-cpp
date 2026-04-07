#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "./AForm.hpp"

class PresidentialPardonForm : public AForm {
 private:
  std::string _target;

  virtual void _execute() const;

 public:
  PresidentialPardonForm();
  PresidentialPardonForm(std::string const target);
  PresidentialPardonForm(PresidentialPardonForm const& other);
  ~PresidentialPardonForm();

  PresidentialPardonForm& operator=(PresidentialPardonForm const& other);
};

#endif
