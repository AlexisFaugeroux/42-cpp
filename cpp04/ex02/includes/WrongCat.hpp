#ifndef WRONG_CAT_H
#define WRONG_CAT_H

#include "../includes/WrongAnimal.hpp"

class WrongCat : virtual public WrongAnimal {
 public:
  WrongCat();
  WrongCat(const WrongCat& other);
  ~WrongCat();

  WrongCat& operator=(const WrongCat& other);

  void makeSound() const;
};

#endif
