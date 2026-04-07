#ifndef SPAN_HPP
#define SPAN_HPP

#include <cstddef>
#include <vector>

class Span {
 public:
  Span();
  Span(unsigned int N);
  Span(Span const& other);
  ~Span();

  Span& operator=(Span const& other);

  void addNumber(int n);

  unsigned int shortestSpan() const;
  unsigned int longestSpan() const;

  template <typename Iterator>
  void addRange(Iterator first, Iterator second) {
    long distance = std::distance(first, second);

    if (distance < 0) return;

    if (_v.size() + static_cast<size_t>(distance) > _n) {
      throw CapacityException();
    }

    _v.insert(_v.end(), first, second);
  }

  void print() const;
  size_t size() const;

  std::vector<int> const& getContainer() const;

  class CapacityException : public std::exception {
   public:
    virtual const char* what() const throw();
  };

  class NotEnoughElementException : public std::exception {
   public:
    virtual const char* what() const throw();
  };

 private:
  unsigned int _n;
  std::vector<int> _v;
};

#endif
