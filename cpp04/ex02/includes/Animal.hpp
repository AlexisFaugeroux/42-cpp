#ifndef ANIMAL_H
#define ANIMAL_H
#include <string>

class AAnimal {
 protected:
  AAnimal();
  AAnimal(const AAnimal& other);

  AAnimal& operator=(const AAnimal& other);

  std::string _type;

 public:
  virtual ~AAnimal();

  std::string getType() const;

  virtual void makeSound() const = 0;
};

#endif
