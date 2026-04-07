#include "../includes/Point.hpp"

Point::Point() : _x(0), _y(0) {};

Point::Point(const float x, const float y) : _x(x), _y(y) {};

Point::Point(const Point &other) : _x(other._x), _y(other._y) {};

Point::~Point() {}

Fixed const &Point::_getX(void) const { return (_x); }

Fixed const &Point::_getY(void) const { return (_y); }

std::ostream &operator<<(std::ostream &ofs, const Point &point) {
  ofs << "(" << point._getX().toFloat() << ", " << point._getY().toFloat()
      << ")";

  return (ofs);
};
