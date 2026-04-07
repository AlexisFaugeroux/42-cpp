#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "./AForm.hpp"

class RobotomyRequestForm : public AForm {
 private:
  std::string _target;

  virtual void _execute() const;

 public:
  RobotomyRequestForm();
  RobotomyRequestForm(std::string const target);
  RobotomyRequestForm(RobotomyRequestForm const& other);
  ~RobotomyRequestForm();

  RobotomyRequestForm& operator=(RobotomyRequestForm const& other);
};

#endif
