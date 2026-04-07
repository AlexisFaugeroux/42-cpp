#include "../includes/ShrubberyCreationForm.hpp"

#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm()
    : AForm("ShrubberyCreationForm", 145, 137), _target("unknown") {};

ShrubberyCreationForm::ShrubberyCreationForm(std::string const target)
    : AForm("ShrubberyCreationForm", 145, 137), _target(target) {};

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const& other)
    : AForm(other), _target("unknown") {}

ShrubberyCreationForm::~ShrubberyCreationForm() {};

ShrubberyCreationForm& ShrubberyCreationForm::operator=(
    ShrubberyCreationForm const& other) {
  if (this != &other) {
    AForm::operator=(other);
    _target = other._target;
  }

  return (*this);
};

void ShrubberyCreationForm::_execute() const {
  std::string filename = _target + "_shruberry";
  std::ofstream outfile(filename.c_str(), std::ios::app);

  if (!outfile.is_open()) {
    std::cerr << RED << "Error: cannot create or open file !" << RESET
              << std::endl;
    return;
  }
  outfile << "      /\\      " << std::endl;
  outfile << "     /\\*\\     " << std::endl;
  outfile << "    /\\O\\*\\    " << std::endl;
  outfile << "   /*/\\/\\/\\   " << std::endl;
  outfile << "  /\\*\\/\\*\\/\\  " << std::endl;
  outfile << "      ||      " << std::endl;

  outfile.close();
};

ShrubberyCreationForm::FileException::FileException(std::string errmsg)
    : _errmsg(errmsg) {};

ShrubberyCreationForm::FileException::~FileException() throw() {};

const char* ShrubberyCreationForm::FileException::what() const throw() {
  return (_errmsg.c_str());
};
