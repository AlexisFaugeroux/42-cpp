#ifndef TYPE_HPP
#define TYPE_HPP

#include <string>

enum e_type {
  SPECIAL = 0,
  CHAR = 1,
  INT = 2,
  FLOAT = 3,
  DOUBLE = 4,
  INVALID = -1,
};

e_type getType(std::string& scalar);

#endif
