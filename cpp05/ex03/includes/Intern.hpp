#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>

#include "../includes/AForm.hpp"

class Intern {
 private:
  AForm* _createRobotomy(std::string target);
  AForm* _createPardon(std::string target);
  AForm* _createShrubbery(std::string target);

 public:
  Intern();
  Intern(Intern const& other);
  ~Intern();

  Intern& operator=(Intern const& other);

  AForm* makeForm(std::string name, std::string target);
};

#endif
