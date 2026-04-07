#include "../includes/Character.hpp"

#include <iostream>

#include "../includes/MateriaSource.hpp"
#include "../includes/World.hpp"

Character::Character() : _name("Player 1") {
  for (int i = 0; i < 4; i++) {
    this->_inventory[i] = NULL;
  }
}

Character::Character(std::string const& name) : _name(name) {
  for (int i = 0; i < 4; i++) {
    this->_inventory[i] = NULL;
  }
}

Character::Character(Character const& other) : _name(other._name) {
  for (int i = 0; i < 4; i++) {
    delete this->_inventory[i];

    this->_inventory[i] = other._inventory[i]->clone();
  }
}

Character::~Character() {
  for (int i = 0; i < 4; i++) {
    if (this->_inventory[i]) {
      delete this->_inventory[i];
    };
  };
};

Character& Character::operator=(Character const& other) {
  if (this != &other) {
    this->_name = other._name;

    for (int i = 0; i < 4; i++) {
      delete this->_inventory[i];

      this->_inventory[i] = other._inventory[i]->clone();
    }
  }

  return (*this);
}

std::string const& Character::getName() const { return (this->_name); };

void Character::equip(AMateria* m) {
  for (int i = 0; i < 4; i++) {
    if (!this->_inventory[i]) {
      this->_inventory[i] = m;
      return;
    }
  }

  std::cout << "No slot left in invertory" << std::endl;
  delete m;
}

void Character::unequip(int idx) {
  if (!this->_inventory[idx]) {
    std::cout << "Cannot unequip empty slot" << std::endl;
  }

  World::getWorld().dropMateria(this->_inventory[idx]);
  this->_inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target) {
  if (this->_inventory[idx]) {
    this->_inventory[idx]->use(target);
  } else {
    std::cout << "Slot " << idx << " is empty !" << std::endl;
  }
}

void Character::printInventory() {
  std::cout << "Inventory: ";

  for (int i = 0; i < 4; i++) {
    std::cout << "|";

    if (this->_inventory[i]) {
      std::cout << this->_inventory[i]->getType();
    } else {
      std::cout << "Empty";
    }
  }

  std::cout << "|" << std::endl;
}
