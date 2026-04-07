#include "../includes/ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap("") {
  std::cout << "ScavTrap default constructor called" << std::endl;

  _hp = 100;
  _ep = 50;
  _atck = 20;
};

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
  std::cout << "ScavTrap name constructor called" << std::endl;

  _hp = 100;
  _ep = 50;
  _atck = 20;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other) {
  std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
  std::cout << "ScavTrap copy assigment constructor called" << std::endl;

  if (this != &other) {
    ClapTrap::operator=(other);
  }

  return (*this);
}

ScavTrap::~ScavTrap() {
  std::cout << "ScavTrap destrcutor called" << std::endl;
};

void ScavTrap::attack(const std::string &target) {
  if (_hp <= 0) {
    std::cout << RED << "ScavTrap " << _name << " cannot attack, it is dead !"
              << RESET << std::endl;
    return;
  }

  if (_ep <= 0) {
    std::cout << YELLOW << "ScavTrap " << _name
              << " tried to attack but has no energy points !" << RESET
              << std::endl;
    return;
  }

  _ep--;
  std::cout << "ScavTrap " << _name << " attacks " << target << ", causing "
            << _atck << " points of damage !" << std::endl;
  ;
}

void ScavTrap::guardGate() {
  if (_hp <= 0) {
    std::cout << RED << "ScavTrap " << _name
              << " cannot Gate keep, it is dead !" << RESET << std::endl;
    return;
  }

  if (_ep <= 0) {
    std::cout << YELLOW << "ScavTrap " << _name
              << " tried to Gate keep but has no energy points !" << RESET
              << std::endl;
    return;
  }

  std::cout << "ScavTrap " << _name << " is now in Gate keeper mode"
            << std::endl;
}
