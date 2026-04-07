#include "../includes/Cat.hpp"
#include "../includes/Dog.hpp"

int main() {
  const int SIZE = 5;

  /* Animal error; */

  Dog* dogs[SIZE];
  Cat* cats[SIZE];

  int index = 0;

  for (int i = 0; i < SIZE; i++) {
    dogs[index] = new Dog();
    dogs[index]->makeSound();
    index++;
  }

  index = 0;
  for (int i = 0; i < SIZE; i++) {
    cats[index] = new Cat();
    cats[index]->makeSound();
    index++;
  }

  for (int i = 0; i < SIZE; i++) {
    delete dogs[i];
    delete cats[i];
  }

  return 0;
}
