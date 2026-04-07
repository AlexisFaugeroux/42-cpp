#ifndef CAT_H
#define CAT_H

#include "../includes/Animal.hpp"
#include "../includes/Brain.hpp"

class Cat : virtual public AAnimal {
 private:
  Brain* _brain;

 public:
  Cat();
  Cat(const Cat& other);
  ~Cat();

  Cat& operator=(const Cat& other);

  void makeSound() const;
};

#endif
