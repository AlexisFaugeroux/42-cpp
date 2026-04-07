#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>

static const char *RESET = "\033[0m";
static const char *BLACK = "\033[30m";
static const char *RED = "\033[31m";
static const char *GREEN = "\033[32m";
static const char *YELLOW = "\033[33m";
static const char *BLUE = "\033[34m";
static const char *MAGENTA = "\033[35m";
static const char *CYAN = "\033[36m";
static const char *WHITE = "\033[37m";

class ClapTrap {
public:
  ClapTrap();
  ClapTrap(std::string name);
  ClapTrap(const ClapTrap &other);
  ClapTrap &operator=(const ClapTrap &other);
  ~ClapTrap();

  void attack(const std::string &target);
  void takeDamage(unsigned int amount);
  void beRepaired(unsigned int amount);

  int getHP() const;
  int getEP() const;
  int getAtck() const;

  void setHP(const int hp);
  void setEP(const int ep);
  void setAtck(const int atck);

protected:
  std::string _name;
  int _hp;
  int _ep;
  int _atck;
};

#endif
