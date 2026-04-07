#ifndef WORLD_HPP
#define WORLD_HPP

#include "./AMateria.hpp"

class World {
 private:
  AMateria* _floorItems[100];
  World();
  World(World const& other);

 public:
  ~World();

  World& operator=(World const& other);

  static World& getWorld();

  void dropMateria(AMateria* m);
};

#endif
