#include "../includes/DiamondTrap.hpp"
#include <iostream>

/* static void printTitle(std::string title, bool toUpper = true) {
  static int first;
  std::string toPrint;
  unsigned int size = (SIZE > 10 ? SIZE : 10);
  char c = '=';
  unsigned int n;

  if (first > 0)
    std::cout << std::endl;
  else
    first++;

  toPrint = " " + title + " ";
  if (toUpper) {
    for (int i = 0; toPrint[i]; i++)
      toPrint[i] = toupper(toPrint[i]);
  }
  n = toPrint.size();
  if (n > size) {
    toPrint = toPrint.substr(0, size - 2);
    toPrint[size - 4] = '.';
    toPrint[size - 3] = ' ';
    n = toPrint.size();
  }
  std::cout << std::setfill(c) << std::setw(size) << "" << std::endl;
  std::cout << std::setw(size / 2) << toPrint.substr(0, n / 2);
  std::cout << toPrint.substr(n / 2, n - n / 2);
  std::cout << std::setfill(c) << std::setw(size - size / 2 - n + n / 2) << ""
            << std::endl;
  std::cout << std::setfill(c) << std::setw(size) << "" << std::endl;
  std::cout << std::setfill(' ');
} */

int main(void) {
  /* {
    printTitle("testing member functions");
    ClapTrap clapTrap1("Clappy");
    ClapTrap clapTrap2("Trappy");
    ClapTrap clapTrap3;

    clapTrap3 = clapTrap1;

    clapTrap2.setAtck(5);
    clapTrap2.attack("Clappy");
    clapTrap1.takeDamage(clapTrap2.getAtck());

    clapTrap2.setAtck(3);
    clapTrap2.attack("Clappy");
    clapTrap1.takeDamage(clapTrap2.getAtck());

    clapTrap1.beRepaired(10);

    clapTrap2.setAtck(50);
    clapTrap2.attack("Clappy");
    clapTrap1.takeDamage(50);

    clapTrap1.beRepaired(100);

    clapTrap2.attack("Clappy");
    clapTrap1.takeDamage(50);

    clapTrap1.attack("random human");
  }
  {
    printTitle("running out of energy");
    ClapTrap clapTrap1("Crappy");

    clapTrap1.attack("random human");
    clapTrap1.attack("random human");
    clapTrap1.attack("random human");
    clapTrap1.attack("random human");
    clapTrap1.attack("random human");
    clapTrap1.attack("random human");
    clapTrap1.beRepaired(1);
    clapTrap1.beRepaired(1);
    clapTrap1.beRepaired(1);
    clapTrap1.beRepaired(1);
    // no energy left
    clapTrap1.beRepaired(1);
    clapTrap1.attack("random human");
    clapTrap1.takeDamage(10);
  } */
  /* {
    printTitle("testing member functions");
    ClapTrap clapTrap("Clappy");
    ScavTrap scavTrap("Scavvy");

    scavTrap.attack("random human");
    clapTrap.attack("random human");

    scavTrap.guardGate();

    clapTrap.setAtck(30);
    scavTrap.takeDamage(clapTrap.getAtck());
    scavTrap.beRepaired(10);

    clapTrap.setAtck(50);
    scavTrap.takeDamage(clapTrap.getAtck());
    scavTrap.takeDamage(clapTrap.getAtck());

    scavTrap.beRepaired(1);

    scavTrap.attack("Clappy");
    clapTrap.takeDamage(scavTrap.getAtck());
  }
  {
    printTitle("running out of energy");
    ScavTrap scavTrap("Scavvy");

    for (int i = 0; i < 50; i++)
      scavTrap.attack("random human");
    scavTrap.beRepaired(10);
    scavTrap.attack("random human");
    scavTrap.takeDamage(100);
  } */
  /* {
    printTitle("testing member functions");
    ClapTrap clapTrap("Clappy");
    FragTrap fragTrap("fragvy");

    fragTrap.attack("random human");
    clapTrap.attack("random human");

    fragTrap.highFivesGuys();

    clapTrap.setAtck(30);
    fragTrap.takeDamage(clapTrap.getAtck());
    fragTrap.beRepaired(10);

    clapTrap.setAtck(50);
    fragTrap.takeDamage(clapTrap.getAtck());
    fragTrap.takeDamage(clapTrap.getAtck());

    fragTrap.beRepaired(1);

    fragTrap.attack("Clappy");
    clapTrap.takeDamage(fragTrap.getAtck());
  }
  {
    printTitle("running out of energy");
    FragTrap fragTrap("fragvy");

    for (int i = 0; i < 100; i++)
      fragTrap.attack("random human");
    fragTrap.beRepaired(10);
    fragTrap.attack("random human");
    fragTrap.takeDamage(100);
  } */

  DiamondTrap shineBright("ShineBright");
  DiamondTrap plantey(shineBright);

  shineBright.attack("randon human");
  shineBright.guardGate();
  shineBright.highFivesGuys();
  shineBright.whoAmI();

  std::cout << plantey.getAtck() << std::endl;

  return (0);
}
