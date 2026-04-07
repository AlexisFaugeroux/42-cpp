#include "../includes/Span.hpp"

#include <algorithm>
#include <climits>
#include <iostream>

Span::Span() : _v(0) {};

Span::Span(unsigned int N) : _n(N) { _v.reserve(_n); }

Span::Span(Span const& other) { *this = other; };

Span::~Span() {};

Span& Span::operator=(Span const& other) {
  if (this != &other) {
    _v = other._v;
  }

  return (*this);
};

void Span::addNumber(int n) {
  if (_v.size() + 1 > _n) {
    throw CapacityException();
  }

  _v.push_back(n);
};

unsigned int Span::shortestSpan() const {
  if (_v.size() < 2) {
    throw NotEnoughElementException();
  }

  std::vector<int> cpy = _v;

  std::sort(cpy.begin(), cpy.end());

  unsigned int shortest = UINT_MAX;
  for (std::vector<int>::iterator it = cpy.begin() + 1; it != cpy.end(); ++it) {
    unsigned int span =
        static_cast<unsigned int>(*it) - static_cast<unsigned int>(*(it - 1));

    if (span < shortest) {
      shortest = span;
    }
  }

  return (shortest);
};

unsigned int Span::longestSpan() const {
  if (_v.size() < 2) {
    throw NotEnoughElementException();
  }

  std::vector<int>::const_iterator it_min =
      std::min_element(_v.begin(), _v.end());
  std::vector<int>::const_iterator it_max =
      std::max_element(_v.begin(), _v.end());

  return (static_cast<unsigned int>(*it_max) -
          static_cast<unsigned int>(*it_min));
}

void Span::print() const {
  for (std::vector<int>::const_iterator it = _v.begin(); it != _v.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
};

size_t Span::size() const { return (_v.size()); }

std::vector<int> const& Span::getContainer() const { return (_v); };

const char* Span::CapacityException::what() const throw() {
  return ("Maximum capacity reached");
};

const char* Span::NotEnoughElementException::what() const throw() {
  return ("Span has not enough elements");
};
