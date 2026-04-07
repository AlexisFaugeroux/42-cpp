#ifndef DIAMOND_TRAP
#define DIAMOND_TRAP

#include "../includes/FragTrap.hpp"
#include "../includes/ScavTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap {
public:
  DiamondTrap();
  DiamondTrap(const std::string name);
  DiamondTrap(const DiamondTrap &other);
  ~DiamondTrap();
  DiamondTrap &operator=(const DiamondTrap &other);

  void whoAmI();

private:
  std::string _name;
};

#endif
