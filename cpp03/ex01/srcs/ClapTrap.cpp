#include "../includes/ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : _name(""), _hp(10), _ep(10), _atck(0) {
  std::cout << "ClapTrap default contructor called" << std::endl;
};

ClapTrap::ClapTrap(std::string name) : _name(name), _hp(10), _ep(10), _atck(0) {
  std::cout << "ClapTrap name contructor called" << std::endl;
};

ClapTrap::ClapTrap(const ClapTrap &other)
    : _name(other._name), _hp(other._hp), _ep(other._ep), _atck(other._atck) {
  std::cout << "ClapTrap copy contructor called" << std::endl;
};

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
  std::cout << "ClapTrap copy assignment contructor called" << std::endl;

  if (this != &other) {
    _name = other._name;
    _hp = other._hp;
    _ep = other._ep;
    _atck = other._atck;
  }

  return (*this);
};

ClapTrap::~ClapTrap() {
  std::cout << "ClapTrap destructor called" << std::endl;
};

void ClapTrap::attack(const std::string &target) {
  if (_hp <= 0) {
    std::cout << RED << "ClapTrap " << _name << " cannot attack, it is dead !"
              << RESET << std::endl;
    return;
  }

  if (_ep <= 0) {
    std::cout << YELLOW << "ClapTrap " << _name
              << " tried to attack but has no energy points !" << RESET
              << std::endl;
    return;
  }

  _ep--;
  std::cout << "ClapTrap " << _name << " attacks " << target << ", causing "
            << _atck << " points of damage !" << std::endl;
  ;
};

void ClapTrap::takeDamage(unsigned int amount) {
  if (_hp <= 0) {
    std::cout << RED << "ClapTrap " << _name
              << " is already dead, cannot attack it !" << RESET << std::endl;
    return;
  }

  _hp -= amount;

  std::cout << "ClapTrap " << _name << " has been hit, losing " << amount
            << " hitpoints" << std::endl;

  if (_hp <= 0) {
    _ep = 0;
    std::cout << RED << "ClapTrap " << _name << " is dead" << RESET
              << std::endl;
  }
};

void ClapTrap::beRepaired(unsigned int amount) {
  if (_hp <= 0) {
    std::cout << RED << "ClapTrap " << _name
              << " cannot repair itself, it is dead !" << RESET << std::endl;
    return;
  }

  if (_ep <= 0) {
    std::cout << YELLOW << "ClapTrap " << _name
              << " tried to repair itself but has no energy points !" << RESET
              << std::endl;
    return;
  }

  _ep--;
  _hp += amount;
  std::cout << "ClapTrap " << _name << " repaired itself, gaining " << amount
            << " hit points" << std::endl;
  ;
};

int ClapTrap::getHP() const { return (_hp); };
int ClapTrap::getEP() const { return (_ep); };
int ClapTrap::getAtck() const { return (_atck); };

void ClapTrap::setHP(const int hp) { _hp = hp; }
void ClapTrap::setEP(const int ep) { _ep = ep; }
void ClapTrap::setAtck(const int atck) { _atck = atck; }
