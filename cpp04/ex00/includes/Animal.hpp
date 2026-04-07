#ifndef ANIMAL_H
#define ANIMAL_H
#include <string>

class Animal {
 protected:
  std::string _type;

 public:
  Animal();
  Animal(const Animal& other);
  virtual ~Animal();

  Animal& operator=(const Animal& other);

  std::string getType() const;

  virtual void makeSound() const;
};

#endif
