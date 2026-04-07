#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T& container, int const n) {
  typename T::iterator it = std::find(container.begin(), container.end(), n);

  if (it == container.end()) {
    throw std::runtime_error("Not found");
  }

  return (it);
};

/* template <typename T>
typename T::const_iterator easyfind(T const& container, int const n) {
  typename T::const_iterator it =
      std::find(container.begin(), container.end(), n);

  if (it == container.end()) {
    throw std::runtime_error("Not found");
  }

  return (it);
}; */

#endif
