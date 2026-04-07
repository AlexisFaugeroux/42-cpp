#include "../includes/FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap("") {
  std::cout << "FragTrap default constructor called" << std::endl;

  _hp = 100;
  _ep = 100;
  _atck = 30;
};

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
  std::cout << "FragTrap name constructor called" << std::endl;

  _hp = 100;
  _ep = 100;
  _atck = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
  std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
  std::cout << "FragTrap copy assigment constructor called" << std::endl;

  if (this != &other) {
    ClapTrap::operator=(other);
  }

  return (*this);
}

FragTrap::~FragTrap() {
  std::cout << "FragTrap destrcutor called" << std::endl;
};

void FragTrap::highFivesGuys(void) {
  if (_hp <= 0) {
    std::cout << RED << "FragTrap " << _name
              << " cannot request a high five, it is dead !" << RESET
              << std::endl;
    return;
  }

  if (_ep <= 0) {
    std::cout << YELLOW << "FragTrap " << _name
              << " tried to request a high five but has no energy points !"
              << RESET << std::endl;
    return;
  }

  std::cout << "FragTrap " << _name << " is requesting a high five !"
            << std::endl;
}
