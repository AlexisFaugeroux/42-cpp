#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstdlib>
#include <exception>

template <typename T>
class Array {
 private:
  T* _elements;
  size_t _size;

 public:
  Array();
  Array(unsigned int n);
  Array(Array<T> const& other);
  ~Array();

  Array& operator=(Array<T> const& other);
  T& operator[](unsigned int n);
  T const& operator[](unsigned int n) const;

  size_t size() const;

  class OutOfBoundsException : public std::exception {
   public:
    virtual const char* what() const throw();
  };
};

#include "./Array.tpp"

#endif
