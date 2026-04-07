#include <iostream>

#include "../includes/Animal.hpp"
#include "../includes/Cat.hpp"
#include "../includes/Dog.hpp"

int main() {
  const int SIZE = 10;

  Animal* zoo[SIZE];

  int index = 0;

  for (int i = 0; i < SIZE / 2; i++) {
    zoo[index] = new Dog();
    index++;
  }

  for (int i = 0; i < SIZE / 2; i++) {
    zoo[index] = new Cat();
    index++;
  }

  for (int i = 0; i < SIZE; i++) {
    std::cout << zoo[i]->getType() << " says: " << std::endl;
    zoo[i]->makeSound();
  }

  for (int i = 0; i < SIZE; i++) {
    delete zoo[i];
  }

  std::cout << " " << std::endl;
  {
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;  // should not create a leak
    delete i;
  }

  // Deep copy tests
  std::cout << " " << std::endl;
  {
    Dog randomDog;
    {
      Dog tmp = randomDog;
    }
    std::string idea = randomDog.getBrain()->getIdeas()[0];
    std::cout << idea << std::endl;
  }
  std::cout << " " << std::endl;
  {
    Dog randomDog;
    {
      Dog strayDog(randomDog);
    }

    std::string idea = randomDog.getBrain()->getIdeas()[0];
    std::cout << idea << std::endl;
  }

  return 0;
}
