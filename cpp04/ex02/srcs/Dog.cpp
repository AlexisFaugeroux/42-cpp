#include "../includes/Dog.hpp"

#include <iostream>

Dog::Dog() : AAnimal() {
  std::cout << "Dog default constructor called" << std::endl;

  _type = "Dog";
  _brain = new Brain();
};

Dog::Dog(const Dog& other) : AAnimal(other) {
  std::cout << "Dog copy constructor called" << std::endl;

  _brain = new Brain(*(other._brain));
}

Dog::~Dog() {
  std::cout << "Dog destructor called" << std::endl;
  delete _brain;
};

Dog& Dog::operator=(const Dog& other) {
  std::cout << "Dog copy assignment called" << std::endl;

  if (this != &other) {
    AAnimal::operator=(other);
    _type = "Dog";

    delete _brain;

    _brain = new Brain(*(other._brain));
  }

  return (*this);
}

void Dog::makeSound() const { std::cout << "BARKS!!!" << std ::endl; }

Brain* Dog::getBrain() const { return (_brain); }
