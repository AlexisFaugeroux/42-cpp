#ifndef PRINTELEMENT_HPP
#define PRINTELEMENT_HPP

#include <iostream>

template <typename T>
void printElement(T& el) {
  std::cout << el << std::endl;
};

template <typename T>
void addOne(T& el) {
  el++;
  printElement(el);
}

#endif
