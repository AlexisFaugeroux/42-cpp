#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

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

class Zombie {
private:
  std::string _name;

public:
  Zombie();
  Zombie(std::string name);

  ~Zombie();

  void setName(std::string);

  void announce(void);
};

Zombie *zombieHorde(int N, std::string name);

#endif
