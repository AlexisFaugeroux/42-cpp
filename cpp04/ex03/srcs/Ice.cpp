#include "../includes/Ice.hpp"

#include <iostream>

Ice::Ice() : AMateria("ice") {};

Ice::Ice(std::string const& type) : AMateria(type) {};

Ice::Ice(const Ice& other) : AMateria(other) {};

Ice::~Ice() {};

Ice& Ice::operator=(const Ice& other) {
  if (this != &other) {
    this->_type = other._type;
  }

  return (*this);
}

AMateria* Ice::clone() const { return (new Ice(*this)); };

void Ice::use(ICharacter& target) {
  std::cout << "* shoots an ice bolt at " << target.getName() << " *"
            << std::endl;
};
