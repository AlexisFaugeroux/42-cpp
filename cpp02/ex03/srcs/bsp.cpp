#include "../includes/Point.hpp"

Fixed getXComponent(Point const a, Point const b) {
  return (Fixed(b._getX() - a._getX()));
};

Fixed getYComponent(Point const a, Point const b) {
  return (Fixed(b._getY() - a._getY()));
};

Fixed crossProduct(Point const p1, Point const p2, Point const p3) {
  Fixed xP1P2 = getXComponent(p1, p2);
  Fixed yP1P2 = getYComponent(p1, p2);

  Fixed xP1P3 = getXComponent(p1, p3);
  Fixed yP1P3 = getYComponent(p1, p3);

  return (xP1P2 * yP1P3 - yP1P2 * xP1P3);
};

bool bsp(Point const a, Point const b, Point const c, Point const point) {
  // vectors AB AP AC
  Fixed scalarABAP = crossProduct(a, b, point);
  Fixed scalarABAC = crossProduct(a, b, c);

  if ((scalarABAP <= 0 && scalarABAC >= 0) ||
      (scalarABAP >= 0 && scalarABAC <= 0))
    return (false);

  // vectors AC AP AB
  Fixed scalarACAP = crossProduct(a, c, point);
  Fixed scalarACAB = crossProduct(a, c, b);

  if ((scalarACAP <= 0 && scalarACAB >= 0) ||
      (scalarACAP >= 0 && scalarACAB <= 0))
    return (false);

  // vectors BC BP BA
  Fixed scalarBCBP = crossProduct(b, c, point);
  Fixed scalarBCBA = crossProduct(b, c, a);

  if ((scalarBCBP <= 0 && scalarBCBA >= 0) ||
      (scalarBCBP >= 0 && scalarBCBA <= 0))
    return (false);

  return (true);
}
