#ifndef CURE_HPP
#define CURE_HPP

#include "./ICharacter.hpp"

class Cure : public AMateria {
 public:
  Cure();
  Cure(std::string const& type);
  Cure(const Cure& other);
  ~Cure();

  Cure& operator=(const Cure& other);

  AMateria* clone() const;
  void use(ICharacter& target);
};

#endif
