#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template <typename T, typename F>
void iter(T* arr, size_t const size, F f) {
  if (!arr || !f) return;

  for (size_t i = 0; i < size; i++) {
    f(arr[i]);
  }
}

template <typename T, typename F>
void iter(T const* arr, size_t const size, F f) {
  if (!arr || !f) return;

  for (size_t i = 0; i < size; i++) {
    f(arr[i]);
  }
}

#endif
