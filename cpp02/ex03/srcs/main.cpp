#include "../includes/Point.hpp"

static std::string boolToString(bool b) { return (b ? "true" : "false"); }

int main(void) {
  {
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 5);
    Point p1(1, 1);
    Point p2(10, 5);

    std::cout << "a" << a << "  b" << b << "  c" << c << std::endl;
    std::cout << "Is p1" << p1 << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, p1)) << std::endl;
    std::cout << "Is p2" << p2 << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, p2)) << std::endl;
    std::cout << "Is a" << a << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, a)) << std::endl;
  }
  std::cout << std::endl;
  {
    Point a(-4.3, -5.5);
    Point b(2.45, -9.723);
    Point c(0, 0);
    Point p1(1, 1);
    Point p2(-1.6, -5.0);
    Point p3(-10.2, 8.64);

    std::cout << "a" << a << "  b" << b << "  c" << c << std::endl;
    std::cout << "Is p1" << p1 << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, p1)) << std::endl;
    std::cout << "Is p2" << p2 << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, p2)) << std::endl;
    std::cout << "Is p3" << p3 << " in (a,b,c) ? "
              << boolToString(bsp(a, b, c, p3)) << std::endl;
  }

  return (0);
}
