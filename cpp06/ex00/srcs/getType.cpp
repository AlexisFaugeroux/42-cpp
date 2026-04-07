#include <cctype>

#include "../includes/type.hpp"

bool isChar(std::string scalar) {
  if (scalar.length() == 1 && !std::isdigit(scalar[0])) return (true);
  return (false);
};

bool isInt(std::string scalar) {
  for (size_t i = 0; i < scalar.length(); i++) {
    if (!std::isdigit(scalar[i])) return (false);
  }

  return (true);
}

bool isFloat(std::string scalar) {
  size_t dot = scalar.find('.');

  if (dot == std::string::npos || scalar[scalar.length() - 1] != 'f')
    return (false);

  for (size_t i = 0; i < dot; i++) {
    if (!std::isdigit(scalar[i])) return (false);
  }

  for (size_t i = dot + 1; i < scalar.length() - 1; i++) {
    if (!std::isdigit(scalar[i])) return (false);
  }

  return (true);
}

bool isDouble(std::string scalar) {
  size_t dot = scalar.find('.');

  if (dot == std::string::npos) return (false);

  for (size_t i = 0; i < dot; i++) {
    if (!std::isdigit(scalar[i])) return (false);
  }

  for (size_t i = dot + 1; i < scalar.length() - 1; i++) {
    if (!std::isdigit(scalar[i])) return (false);
  }

  return (true);
}

bool isSpecial(std::string scalar) {
  if (scalar == "-inff" || scalar == "+inff" || scalar == "nanf" ||
      scalar == "-inf" || scalar == "+inf" || scalar == "nan")
    return (true);

  return (false);
}

e_type getType(std::string& scalar) {
  if (!scalar.length()) return (INVALID);

  if (isChar(scalar)) return (CHAR);
  if (isInt(scalar)) return (INT);
  if (isFloat(scalar)) return (FLOAT);
  if (isDouble(scalar)) return (DOUBLE);
  if (isSpecial(scalar)) return (SPECIAL);
  return (INVALID);
};
