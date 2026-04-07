#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

static const char *RESET = "\033[0m";
static const char *BLACK = "\033[30m";
static const char *RED = "\033[31m";
static const char *GREEN = "\033[32m";
static const char *YELLOW = "\033[33m";
static const char *BLUE = "\033[34m";
static const char *MAGENTA = "\033[35m";
static const char *CYAN = "\033[36m";
static const char *WHITE = "\033[37m";

class Fixed {
private:
  int _rawBits;
  static const int _nbFract;

public:
  Fixed();
  Fixed(const Fixed &other);
  Fixed(const int integer);
  Fixed(const float floating);
  Fixed &operator=(const Fixed &other);
  ~Fixed();

  int getRawBits(void) const;
  void setRawBits(int const raw);

  float toFloat(void) const;
  int toInt(void) const;
};

std::ostream &operator<<(std::ostream &ofs, const Fixed &fixed);

#endif
