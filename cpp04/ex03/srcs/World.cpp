#include "../includes/World.hpp"

#include <iostream>

World::World() {
  for (int i = 0; i < 100; i++) {
    this->_floorItems[i] = NULL;
  }
};

World::World(World const& other) { *this = other; }

World::~World() {
  for (int i = 0; i < 100; i++) {
    if (this->_floorItems[i]) {
      delete this->_floorItems[i];
    }
  }
}

World& World::operator=(World const& other) {
  if (this != &other) {
    for (int i = 0; i < 100; i++) {
      if (this->_floorItems[i]) {
        delete this->_floorItems[i];
      }
      this->_floorItems[i] = other._floorItems[i];
    }
  }

  return (*this);
}

World& World::getWorld() {
  static World world;
  return (world);
}

void World::dropMateria(AMateria* m) {
  for (int i = 0; i < 100; i++) {
    if (!this->_floorItems[i]) {
      this->_floorItems[i] = m;
      return;
    }
  }

  std::cout << "No more space left on floor!" << std::endl;
  delete m;
}
