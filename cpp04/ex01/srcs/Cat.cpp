#include "../includes/Cat.hpp"

#include <iostream>

Cat::Cat() : Animal() {
  std::cout << "Cat default constructor called" << std::endl;

  _type = "Cat";
  _brain = new Brain();
};

Cat::Cat(const Cat& other) : Animal(other) {
  std::cout << "Cat copy constructor called" << std::endl;

  _brain = new Brain(*(other._brain));
}

Cat::~Cat() {
  std::cout << "Cat destructor called" << std::endl;
  delete _brain;
};

Cat& Cat::operator=(const Cat& other) {
  std::cout << "Cat copy assignment called" << std::endl;

  if (this != &other) {
    Animal::operator=(other);
    _type = "Cat";

    delete _brain;

    _brain = new Brain(*(other._brain));
  }

  return (*this);
}

void Cat::makeSound() const { std::cout << "Meows... <3" << std ::endl; }
