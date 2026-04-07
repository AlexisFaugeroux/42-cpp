template <typename T>
Array<T>::Array(): _elements(NULL), _size(0) {};

template <typename T>
Array<T>::Array(unsigned int n) {
  _size = n;
  _elements = new T[_size]();
};

template <typename T>
Array<T>::Array(Array<T> const& other) {
  _size = other._size;
  
  _elements = new T[_size]();
  for (size_t i = 0; i < other._size; i++) {
    _elements[i] = other._elements[i];
  }
}

template <typename T>
Array<T>::~Array() {
  delete[] _elements;
}

template <typename T>
Array<T>& Array<T>::operator=(Array<T> const& other) {
  if (this != &other) {
    T* newElements = new T[other._size]();

    for (size_t i = 0; i < other._size; i++) {
      newElements[i] = other._elements[i];
    }
    
    delete[] _elements;

    _elements = newElements;
    _size = other._size;
  }
  
  return (*this);
}

template <typename T>
T& Array<T>::operator[](unsigned int n) {
  if (n >= _size) {
    throw OutOfBoundsException();
  }

  return _elements[n];
};

template <typename T>
T const& Array<T>::operator[](unsigned int n) const {
  if (n >= _size) {
    throw OutOfBoundsException();
  }

  return _elements[n];
}

template <typename T>
size_t Array<T>::size() const { return (_size); };

template <typename T>
const char* Array<T>::OutOfBoundsException::what() const throw() {
  return ("Index out of bounds");
}
