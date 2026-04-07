#include <cstdlib>
#include <ctime>
#include <exception>
#include <iostream>

#include "../includes/A.hpp"
#include "../includes/B.hpp"
#include "../includes/Base.hpp"
#include "../includes/C.hpp"

Base* generate(void) {
  int random = std::rand() % 3;

  switch (random) {
    case 0:
      return (new A());
    case 1:
      return (new B());
    case 2:
      return (new C());
  }

  return (NULL);
};

void identify(Base* p) {
  if (dynamic_cast<A*>(p)) {
    std::cout << "A" << std::endl;
    return;
  }

  if (dynamic_cast<B*>(p)) {
    std::cout << "B" << std::endl;
    return;
  }

  if (dynamic_cast<C*>(p)) {
    std::cout << "C" << std::endl;
    return;
  }
};

void identify(Base& p) {
  try {
    A& a = dynamic_cast<A&>(p);
    (void)a;
    std::cout << "A" << std::endl;
  } catch (std::exception& e) {
  }

  try {
    B& b = dynamic_cast<B&>(p);
    (void)b;
    std::cout << "B" << std::endl;
  } catch (std::exception& e) {
  }

  try {
    C& c = dynamic_cast<C&>(p);
    (void)c;
    std::cout << "C" << std::endl;
  } catch (std::exception& e) {
  }
}

int main() {
  std::srand(std::time(NULL));

  Base* base = generate();
  Base& ref = *base;

  identify(base);

  identify(ref);

  delete base;

  return (0);
};
