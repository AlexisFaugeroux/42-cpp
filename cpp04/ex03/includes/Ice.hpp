#ifndef ICE_HPP
#define ICE_HPP

#include "./ICharacter.hpp"

class Ice : public AMateria {
 public:
  Ice();
  Ice(std::string const& type);
  Ice(const Ice& other);
  ~Ice();

  Ice& operator=(const Ice& other);

  AMateria* clone() const;
  void use(ICharacter& target);
};

#endif
