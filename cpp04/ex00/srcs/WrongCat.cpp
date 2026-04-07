#include "../includes/WrongCat.hpp"

#include <iostream>

WrongCat::WrongCat() : WrongAnimal() {
  std::cout << "WrongCat default constructor called" << std::endl;

  _type = "WrongCat";
};

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {
  std::cout << "WrongCat copy constructor called" << std::endl;
}

WrongCat::~WrongCat() {
  std::cout << "WrongCat destructor called" << std::endl;
};

WrongCat& WrongCat::operator=(const WrongCat& other) {
  std::cout << "WrongCat copy assignment called" << std::endl;

  if (this != &other) {
    WrongAnimal::operator=(other);
    _type = "WrongCat";
  }

  return (*this);
}

void WrongCat::makeSound() const { std::cout << "Meows... <3" << std ::endl; }
