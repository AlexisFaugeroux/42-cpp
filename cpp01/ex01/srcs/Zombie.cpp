#include "../includes/Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("") {};

Zombie::Zombie(std::string name) : _name(name) {};

Zombie::~Zombie() {
  std::cout << MAGENTA << _name << BLUE << ": destructor called" << RESET
            << std::endl;
}

void Zombie::setName(std::string name) { _name = name; }

void Zombie::announce(void) {
  std::cout << MAGENTA << _name << RESET << ": BraiiiiiiinnnzzzZ..."
            << std::endl;
}
