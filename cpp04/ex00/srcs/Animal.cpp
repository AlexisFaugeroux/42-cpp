#include "../includes/Animal.hpp"

#include <iostream>

Animal::Animal() : _type("Random animal") {
  std::cout << "Animal default constructor called" << std::endl;
};

Animal::Animal(const Animal& other) : _type(other._type) {
  std::cout << "Animal copy constructor constructor called" << std::endl;
}

Animal::~Animal() { std::cout << "Animal destructor called" << std::endl; };

Animal& Animal::operator=(const Animal& other) {
  std::cout << "Animal copy assignment constructor called" << std::endl;

  if (this != &other) {
    _type = other._type;
  }

  return (*this);
};

std::string Animal::getType() const { return (_type); };

void Animal::makeSound() const {
  std::cout << "Animal " << _type << " is making a animal sound" << std::endl;
}
