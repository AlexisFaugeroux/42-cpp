#include "../includes/Fixed.hpp"
#include <cmath>
#include <iostream>

const int Fixed::_nbFract = 8;

// Constructors - Destructor
Fixed::Fixed() {
  _rawBits = 0;
  if (SHOW_LOG) {
    std::cout << "Default constructor called" << std::endl;
  }
};

Fixed::Fixed(const Fixed &other) {
  if (SHOW_LOG) {
    std::cout << "Copy constructor called" << std::endl;
  }

  *this = other;
};

// realValue = _rawBits / (1 << _nbFract);
// --> _rawBits = realValue * (1 << _nbFract)
Fixed::Fixed(const int integer) {
  if (SHOW_LOG)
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
  if (SHOW_LOG)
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

Fixed::~Fixed() {
  if (SHOW_LOG)
    std::cout << "Destructor called" << std::endl;
};

// Operators

Fixed &Fixed::operator=(const Fixed &other) {
  if (SHOW_LOG)
    std::cout << "Copy assignment operator called" << std::endl;

  if (this != &other) {
    _rawBits = other.getRawBits();
  }

  return (*this);
};

bool Fixed::operator>(const Fixed &other) const {
  return (_rawBits > other._rawBits);
};

bool Fixed::operator<(const Fixed &other) const {
  return (_rawBits < other._rawBits);
};

bool Fixed::operator>=(const Fixed &other) const {
  return (_rawBits >= other._rawBits);
};

bool Fixed::operator<=(const Fixed &other) const {
  return (_rawBits <= other._rawBits);
};

bool Fixed::operator==(const Fixed &other) const {
  return (_rawBits == other._rawBits);
};

bool Fixed::operator!=(const Fixed &other) const {
  return (_rawBits != other._rawBits);
}

Fixed Fixed::operator+(const Fixed &other) const {
  float value = (toFloat()) + other.toFloat();

  return (Fixed(value));
}

Fixed Fixed::operator-(const Fixed &other) const {
  float value = (toFloat()) - other.toFloat();

  return (Fixed(value));
}

Fixed Fixed::operator*(const Fixed &other) const {
  float value = (toFloat()) * other.toFloat();

  return (Fixed(value));
}

Fixed Fixed::operator/(const Fixed &other) const {
  float value = (toFloat()) / other.toFloat();

  return (Fixed(value));
}

Fixed &Fixed::operator++() {
  _rawBits++;

  return (*this);
}

Fixed &Fixed::operator--() {
  _rawBits--;

  return (*this);
}

Fixed Fixed::operator++(int) {
  Fixed cpy(*this);

  _rawBits++;
  return (cpy);
}

Fixed Fixed::operator--(int) {
  Fixed cpy(*this);

  _rawBits--;
  return (cpy);
}

std::ostream &operator<<(std::ostream &ofs, const Fixed &fixed) {
  ofs << fixed.toFloat();

  return (ofs);
};

// Member functions

int Fixed::getRawBits(void) const { return (_rawBits); };

void Fixed::setRawBits(int const raw) { _rawBits = raw; };

float Fixed::toFloat(void) const {
  return (static_cast<float>(_rawBits) / (1 << _nbFract));
};

int Fixed::toInt(void) const {
  float rounded = roundf(static_cast<float>(_rawBits) / (1 << _nbFract));

  return (static_cast<int>(rounded));
};

Fixed &Fixed::min(Fixed &a, Fixed &b) {
  if (a <= b)
    return (a);
  return (b);
};

Fixed const &Fixed::min(const Fixed &a, const Fixed &b) {
  if (a <= b)
    return (a);
  return (b);
};

Fixed &Fixed::max(Fixed &a, Fixed &b) {
  if (a >= b)
    return (a);
  return (b);
};

Fixed const &Fixed::max(const Fixed &a, const Fixed &b) {
  if (a >= b)
    return (a);
  return (b);
};
