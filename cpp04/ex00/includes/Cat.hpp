#ifndef CAT_H
#define CAT_H

#include "../includes/Animal.hpp"

class Cat : public Animal {
 public:
  Cat();
  Cat(const Cat& other);
  ~Cat();

  Cat& operator=(const Cat& other);

  void makeSound() const;
};

#endif
