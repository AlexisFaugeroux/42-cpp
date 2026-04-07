#include "../includes/Fixed.hpp"
#include <cmath>
#include <iostream>

const int Fixed::_nbFract = 8;

Fixed::Fixed() {
  _rawBits = 0;
  std::cout << "Default constructor called" << std::endl;
};

Fixed::Fixed(const Fixed &other) {
  std::cout << "Copy constructor called" << std::endl;

  *this = other;
};

// realValue = _rawBits / (1 << _nbFract);
// --> _rawBits = realValue * (1 << _nbFract)
Fixed::Fixed(const int integer) {
  std::cout << "Int constructor called" << std::endl;

  const int MAX_INT = 8388607;
  const int MIN_INT = -8388608;

  if (integer < MIN_INT) {
    std::cout << YELLOW << "Possible overflow, value clamped to " << MIN_INT
              << RESET << std::endl;

    _rawBits = MIN_INT * (1 << _nbFract);
    return;
  }
  if (integer > MAX_INT) {
    std::cout << YELLOW << "Possible overflow, value clamped to " << MAX_INT
              << RESET << std::endl;

    _rawBits = MAX_INT * (1 << _nbFract);
    return;
  }

  _rawBits = integer * (1 << _nbFract);
};

Fixed::Fixed(const float f) {
  std::cout << "Float constructor called" << std::endl;

  const double MAX_INT = 8388607.0f;
  const double MIN_INT = -8388608.0f;

  const double MAX_FRACT = 255.0f / static_cast<float>(1 << _nbFract);

  const double MAX_FLOAT = MAX_INT + MAX_FRACT;
  const double MIN_FLOAT = MIN_INT;
  // No MIN_FRACT
  // --> fractional part is not signed in binary representation

  // idem: (static_cast<int>(MAX_INT) * (1 << _nbFract)) | ((1 << _nbFract) - 1)
  const int MAX_FIXED = (MAX_INT * (1 << _nbFract)) + ((1 << _nbFract) - 1);
  const int MIN_FIXED = (MIN_INT * (1 << _nbFract));

  if (static_cast<double>(f) > MAX_FLOAT) {
    std::cout << YELLOW << "Possible overflow, value clamped to " << MAX_FLOAT
              << RESET << std::endl;

    _rawBits = MAX_FIXED;
    return;
  }
  if (static_cast<double>(f) < MIN_FLOAT) {
    std::cout << YELLOW << "Possible overflow, value clamped to " << MIN_FLOAT
              << RESET << std::endl;

    _rawBits = MIN_FIXED;
    return;
  }

  _rawBits = roundf(f * (1 << _nbFract));
};

Fixed &Fixed::operator=(const Fixed &other) {
  std::cout << "Copy assignment operator called" << std::endl;

  if (this != &other) {
    _rawBits = other.getRawBits();
  }

  return (*this);
};

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; };

int Fixed::getRawBits(void) const { return (_rawBits); };

void Fixed::setRawBits(int const raw) { _rawBits = raw; };

float Fixed::toFloat(void) const {
  return (static_cast<float>(_rawBits) / static_cast<float>((1 << _nbFract)));
};

int Fixed::toInt(void) const {
  float rounded =
      roundf(static_cast<float>(_rawBits) / static_cast<float>(1 << _nbFract));

  return (static_cast<int>(rounded));
};

std::ostream &operator<<(std::ostream &ofs, const Fixed &fixed) {
  ofs << fixed.toFloat();

  return (ofs);
};
