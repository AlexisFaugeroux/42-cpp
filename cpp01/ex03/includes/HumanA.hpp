#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "../includes/Weapon.hpp"
#include <string>

class HumanA {
private:
  std::string _name;
  Weapon &_weapon;

public:
  HumanA(std::string name, Weapon &weapon);

  void attack(void) const;
};

#endif
