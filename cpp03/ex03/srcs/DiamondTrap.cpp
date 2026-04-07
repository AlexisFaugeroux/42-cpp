#include "../includes/DiamondTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap() : ClapTrap(), ScavTrap(), FragTrap() {
  std::cout << "Diamond default constructor called" << std::endl;
  _name = "default";

  ClapTrap::_name = _name + "_clap_name";

  _ep = ScavTrap::_ep;
};

DiamondTrap::DiamondTrap(const std::string name)
    : ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name), _name() {
  std::cout << "Diamond name constructor called" << std::endl;

  _name = name;
  _ep = ScavTrap::_ep;
};

DiamondTrap::DiamondTrap(const DiamondTrap &other)
    : ClapTrap(other), ScavTrap(other), FragTrap(other) {
  std::cout << "Diamond copy constructor called" << std::endl;

  _name = other._name;
};

DiamondTrap::~DiamondTrap() {
  std::cout << "Diamond destructor called" << std::endl;
};

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other) {
  std::cout << "Diamond copy assignment constructor called" << std::endl;

  if (this != &other) {
    ClapTrap::operator=(other);
    ScavTrap::operator=(other);
    FragTrap::operator=(other);
    _name = other._name;
  }

  return (*this);
};

void DiamondTrap::whoAmI() {
  std::cout << "ClapTrap name is " << ClapTrap::_name << std::endl;
  std::cout << "Diamond name is " << _name << std::endl;
}
