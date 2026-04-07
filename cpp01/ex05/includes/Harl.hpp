#ifndef HARL_HPP
#define HARL_HPP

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

class Harl {
private:
  void _debug(void) const;
  void _info(void) const;
  void _warning(void) const;
  void _error(void) const;

  typedef void (Harl::*FuncPtr)(void) const;
  FuncPtr _funcArr[4];

  std::string _levels[4];

public:
  Harl();

  void complain(std::string level) const;
};

#endif
