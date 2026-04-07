#include "../includes/MateriaSource.hpp"

MateriaSource::MateriaSource() {
  for (int i = 0; i < 4; i++) {
    this->_knownMateria[i] = NULL;
  }
};

MateriaSource::MateriaSource(MateriaSource const& other) {
  for (int i = 0; i < 4; i++) {
    if (other._knownMateria[i]) {
      this->_knownMateria[i] = other._knownMateria[i]->clone();
    } else {
      this->_knownMateria[i] = NULL;
    }
  }
};

MateriaSource::~MateriaSource() {
  for (int i = 0; i < 4; i++) {
    if (this->_knownMateria[i]) {
      delete this->_knownMateria[i];
    }
  }
};

MateriaSource& MateriaSource::operator=(MateriaSource const& other) {
  if (this != &other) {
    for (int i = 0; i < 4; i++) {
      if (this->_knownMateria[i]) {
        delete this->_knownMateria[i];
      }
      if (other._knownMateria[i]) {
        this->_knownMateria[i] = other._knownMateria[i]->clone();
      } else {
        this->_knownMateria[i] = NULL;
      }
    }
  }

  return (*this);
};

void MateriaSource::learnMateria(AMateria* m) {
  for (int i = 0; i < 4; i++) {
    if (!this->_knownMateria[i]) {
      this->_knownMateria[i] = m;
      return;
    }
  }

  delete m;
};

AMateria* MateriaSource::createMateria(std::string const& type) {
  for (int i = 0; i < 4; i++) {
    if (this->_knownMateria[i] && this->_knownMateria[i]->getType() == type) {
      return this->_knownMateria[i]->clone();
    }
  }

  return (NULL);
};
