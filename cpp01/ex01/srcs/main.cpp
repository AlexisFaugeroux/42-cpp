#include "../includes/Zombie.hpp"
#include <iostream>

int main(void) {
  Zombie *horde;

  // N == 0;
  std::cout << std::endl;
  std::cout << BLUE << "[N=0]: horde should be nullptr" << RESET << std::endl;
  horde = zombieHorde(0, "Maurice");
  std::cout << horde << std::endl;

  // N == -42;
  std::cout << std::endl;
  std::cout << BLUE << "[N=-42]: horde should be nullptr" << RESET << std::endl;
  horde = zombieHorde(0, "Maurice");
  std::cout << horde << std::endl;

  // N == 1;
  std::cout << std::endl;
  std::cout << BLUE << "[N=1]: horde should have 1 zombie" << RESET
            << std::endl;
  horde = zombieHorde(1, "Maurice");
  for (int i = 0; i < 1; i++) {
    horde[i].announce();
  }
  delete[] horde;
  horde = NULL;

  // N == 10;
  std::cout << std::endl;
  std::cout << BLUE << "[N=10]: horde should have 10 zombies" << RESET
            << std::endl;
  horde = zombieHorde(10, "Bernard");
  for (int i = 0; i < 10; i++) {
    std::cout << MAGENTA << i + 1 << "- ";
    horde[i].announce();
  }
  delete[] horde;
}
