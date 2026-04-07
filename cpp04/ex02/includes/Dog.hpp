#ifndef DOG_H
#define DOG_H

#include "../includes/Animal.hpp"
#include "../includes/Brain.hpp"

class Dog : virtual public AAnimal {
 private:
  Brain* _brain;

 public:
  Dog();
  Dog(const Dog& other);
  ~Dog();

  Dog& operator=(const Dog& other);

  void makeSound() const;

  Brain* getBrain() const;
};

#endif
