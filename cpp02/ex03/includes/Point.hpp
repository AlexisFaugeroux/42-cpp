#include "./Fixed.hpp"

class Point {
public:
  Point();
  Point(const float x, const float y);
  Point(const Point &other);
  Point &operator=(const Point &other);
  ~Point();

  Fixed const &_getX(void) const;
  Fixed const &_getY(void) const;

private:
  const Fixed _x;
  const Fixed _y;
};

std::ostream &operator<<(std::ostream &ofs, const Point &point);

bool bsp(Point const a, Point const b, Point const c, Point const point);
