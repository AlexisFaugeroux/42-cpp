#include <climits>
#include <cstdlib>
#include <ctime>
#include <iostream>

#include "../includes/Span.hpp"

static const char* RESET = "\033[0m";
static const char* RED = "\033[31m";
/* static const char* GREEN = "\033[32m"; */
/* static const char* MAGENTA = "\033[35m"; */

int main() {
  std::cout << "---------- SUBJECT ----------" << std::endl;
  {
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
  }
  std::cout << std::endl;

  std::cout << "---------- OPERATOR = ----------" << std::endl;
  {
    Span sp = Span(5);
    Span sp_new = Span(42);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    sp_new = sp;

    std::cout << "(size: " << sp.size() << ")" << std::endl;
    sp.print();
    std::cout << "(size: " << sp_new.size() << ")" << std::endl;
    sp_new.print();
  }
  std::cout << std::endl;

  std::cout << "---------- COPY CONSTRUCTOR ----------" << std::endl;
  {
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    Span sp_new = Span(sp);

    sp_new = sp;

    std::cout << "(size: " << sp.size() << ")" << std::endl;
    sp.print();
    std::cout << "(size: " << sp_new.size() << ")" << std::endl;
    sp_new.print();
  }
  std::cout << std::endl;

  std::cout << "---------- MAX CAPACITY ----------" << std::endl;
  {
    Span sp = Span(5);

    try {
      sp.addNumber(6);
      sp.addNumber(3);
      sp.addNumber(17);
      sp.addNumber(9);
      sp.addNumber(11);
      sp.addNumber(723);
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }

    Span sp_other = Span(2);

    try {
      sp_other.addRange(sp.getContainer().begin(), sp.getContainer().end());
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
  }
  std::cout << std::endl;

  std::cout << "---------- RANGE ITERATORS ----------" << std::endl;
  {
    Span sp = Span(5);

    try {
      sp.addNumber(6);
      sp.addNumber(3);
      sp.addNumber(17);
      sp.addNumber(9);
      sp.addNumber(11);
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }

    Span sp_other = Span(5);

    try {
      sp_other.addRange(sp.getContainer().begin(), sp.getContainer().end());

      sp_other.print();
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
  }
  std::cout << std::endl;

  std::cout << "---------- DISTANCE ----------" << std::endl;
  {
    try {
      Span sp = Span(5);

      sp.addNumber(6);
      sp.addNumber(6);
      sp.addNumber(6);
      sp.addNumber(6);
      sp.addNumber(6);

      sp.print();
      std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
      std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
    std::cout << std::endl;

    try {
      Span sp = Span(5);

      sp.addNumber(INT_MAX);
      sp.addNumber(INT_MAX);
      sp.addNumber(INT_MAX);
      sp.addNumber(INT_MAX);
      sp.addNumber(INT_MAX);

      sp.print();
      std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
      std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
    std::cout << std::endl;

    try {
      Span sp = Span(5);

      sp.addNumber(INT_MIN);
      sp.addNumber(INT_MIN);
      sp.addNumber(INT_MIN);
      sp.addNumber(INT_MIN);
      sp.addNumber(INT_MIN);

      sp.print();
      std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
      std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
    std::cout << std::endl;

    try {
      Span sp = Span(5);

      sp.addNumber(INT_MIN);
      sp.addNumber(INT_MAX);

      sp.print();
      std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
      std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } catch (Span::CapacityException& e) {
      std::cerr << RED << e.what() << RESET << std::endl;
    }
  }
  std::cout << std::endl;

  std::cout << "---------- LARGE SPAN (10 000) ----------" << std::endl;
  {
    std::srand(std::time(NULL));
    Span sp = Span(10000);

    for (int i = 0; i < 10000; ++i) {
      int rand = std::rand() % 100;

      sp.addNumber(rand);
    }

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
  }
  std::cout << std::endl;

  std::cout << "---------- VERY LARGE SPAN (1 000 000) ----------" << std::endl;
  {
    std::srand(std::time(NULL));
    Span sp = Span(1000000);

    for (int i = 0; i < 1000000; ++i) {
      int rand = std::rand() % 10000;

      sp.addNumber(rand);
    }

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
  }
  std::cout << std::endl;
}
