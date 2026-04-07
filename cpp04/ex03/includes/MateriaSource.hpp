#include "../includes/IMateriaSource.hpp"

class MateriaSource : public IMateriaSource {
 private:
  AMateria* _knownMateria[4];

 public:
  MateriaSource();
  MateriaSource(MateriaSource const& other);
  ~MateriaSource();

  MateriaSource& operator=(MateriaSource const& other);

  void learnMateria(AMateria*);
  AMateria* createMateria(std::string const& type);
};
