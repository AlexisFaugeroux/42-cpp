#ifndef WRONG_ANIMAL_H
#define WRONG_ANIMAL_H
#include <string>

class WrongAnimal {
 protected:
  std::string _type;

 public:
  WrongAnimal();
  WrongAnimal(const WrongAnimal& other);
  virtual ~WrongAnimal();

  WrongAnimal& operator=(const WrongAnimal& other);

  std::string getType() const;

  void makeSound() const;
};

#endif
