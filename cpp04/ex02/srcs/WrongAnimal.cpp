#include "../includes/WrongAnimal.hpp"

#include <iostream>

WrongAnimal::WrongAnimal() : _type("Wrong animal") {
  std::cout << "WrongAnimal default constructor called" << std::endl;
};

WrongAnimal::WrongAnimal(const WrongAnimal& other) : _type(other._type) {
  std::cout << "WrongAnimal copy constructor constructor called" << std::endl;
}

WrongAnimal::~WrongAnimal() {
  std::cout << "WrongAnimal destructor called" << std::endl;
};

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other) {
  std::cout << "WrongAnimal copy assignment constructor called" << std::endl;

  if (this != &other) {
    _type = other._type;
  }

  return (*this);
};

std::string WrongAnimal::getType() const { return (_type); };

void WrongAnimal::makeSound() const {
  std::cout << "WrongAnimal is making a animal sound" << std::endl;
}
