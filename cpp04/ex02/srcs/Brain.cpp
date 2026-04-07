#include "../includes/Brain.hpp"

#include <iostream>
#include <string>

Brain::Brain() {
  std::cout << "Brain constructor called" << std::endl;

  for (int i = 0; i < 100; i++) {
    _ideas[i] = "idea " + std::to_string(i + 1);
  }
};

Brain::Brain(const Brain& other) {
  std::cout << "Brain copy constructor called" << std::endl;

  for (int i = 0; i < 100; i++) {
    _ideas[i] = other._ideas[i];
  }
}

Brain::~Brain() { std::cout << "Brain destrcutor called" << std::endl; };

Brain& Brain::operator=(const Brain& other) {
  std::cout << "Brain copy assignment operator called" << std::endl;

  if (this != &other) {
    for (int i = 0; i < 100; i++) {
      _ideas[i] = other._ideas[i];
    }
  }

  return (*this);
}

const std::string* Brain::getIdeas() const { return (_ideas); }
