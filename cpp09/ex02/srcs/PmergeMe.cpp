#include "../includes/PmergeMe.hpp"

#include <cerrno>
#include <climits>
#include <cstdlib>
#include <iostream>
#include <stdexcept>

#include "../includes/colors.hpp"
#include "../includes/mergeInsertion.hpp"

#define SHOW_COMP 0

PmergeMe::PmergeMe() : _vectorComp(0), _dequeComp(0) {};

PmergeMe::PmergeMe(PmergeMe const& other) { *this = other; };

PmergeMe::~PmergeMe() {};

PmergeMe& PmergeMe::operator=(PmergeMe const& other) {
  if (this != &other) {
    _vectorComp = other._vectorComp;
    _vector = other._vector;
    _dequeComp = other._dequeComp;
    _deque = other._deque;
    _vectorStartTime = other._vectorStartTime;
    _vectorEndTime = other._vectorEndTime;
    _dequeStartTime = other._dequeStartTime;
    _dequeEndTime = other._dequeEndTime;
  }

  return (*this);
};

int& PmergeMe::getVectorComp() { return _vectorComp; };

int& PmergeMe::getDequeComp() { return _dequeComp; };

void PmergeMe::startTimeVector() { gettimeofday(&_vectorStartTime, NULL); }
void PmergeMe::startTimeDeque() { gettimeofday(&_dequeStartTime, NULL); }

void PmergeMe::endTimeVector() { gettimeofday(&_vectorEndTime, NULL); }
void PmergeMe::endTimeDeque() { gettimeofday(&_dequeEndTime, NULL); }

long PmergeMe::_getVectorDuration() const {
  long duration = (_vectorEndTime.tv_sec - _vectorStartTime.tv_sec) * 1000000L +
                  (_vectorEndTime.tv_usec - _vectorStartTime.tv_usec);

  return duration;
}

long PmergeMe::_getDequeDuration() const {
  long duration = (_dequeEndTime.tv_sec - _dequeStartTime.tv_sec) * 1000000L +
                  (_dequeEndTime.tv_usec - _dequeStartTime.tv_usec);

  return duration;
}

void PmergeMe::parseAsVector(int argc, char* argv[]) {
  long value;

  for (int i = 1; i < argc; i++) {
    char* endPtr;
    errno = 0;
    value = std::strtol(argv[i], &endPtr, 10);

    if (errno || *endPtr != '\0' || endPtr == argv[i]) {
      throw std::invalid_argument("Error: invalid input");
    }
    if (value < 0) {
      throw std::invalid_argument("Error: negative number found");
    }
    if (value > INT_MAX) {
      throw std::out_of_range("Error: number out of range");
    }
    _vector.push_back(value);
  }

  std::vector<int>::const_iterator it;
  for (it = _vector.begin(); it != _vector.end(); it++) {
    std::vector<int>::const_iterator tmp;
    for (tmp = it + 1; tmp != _vector.end(); tmp++) {
      if (*it == *tmp) {
        throw std::invalid_argument("Error: duplicate found");
      }
    }
  }
}

void PmergeMe::parseAsDeque(int argc, char* argv[]) {
  long value;

  for (int i = 1; i < argc; i++) {
    char* endPtr;
    errno = 0;
    value = std::strtol(argv[i], &endPtr, 10);

    if (errno || *endPtr != '\0' || endPtr == argv[i]) {
      throw std::invalid_argument("Error: invalid input");
    }
    if (value < 0) {
      throw std::invalid_argument("Error: negative number found");
    }
    if (value > INT_MAX) {
      throw std::out_of_range("Error: number out of range");
    }
    _deque.push_back(value);
  }

  std::deque<int>::const_iterator it;
  for (it = _deque.begin(); it != _deque.end(); it++) {
    std::deque<int>::const_iterator tmp;
    for (tmp = it + 1; tmp != _deque.end(); tmp++) {
      if (*it == *tmp) {
        throw std::invalid_argument("Error: duplicate found");
      }
    }
  }
}

void PmergeMe::sortVector() { mergeInsertion(_vector, *this); };

void PmergeMe::sortDeque() { mergeInsertion(_deque, *this); };

void PmergeMe::printResult(int argc, char* argv[]) {
  std::cout << std::endl;

  std::cout << BLUE << "INPUT :\t";
  for (int i = 1; i < argc; i++) {
    std::cout << argv[i] << " ";
  }
  std::cout << RESET << std::endl << std::endl;

  std::cout << GREEN << "SORTED:\t";
  for (std::vector<int>::const_iterator it = _vector.begin();
       it != _vector.end(); it++) {
    std::cout << *it << " ";
  }
  std::cout << RESET << std::endl << std::endl;

  std::cout << "Time to process a range of " << _vector.size()
            << " elements with std::vector:\t" << _getVectorDuration() << " us"
            << std::endl;
  std::cout << "Time to process a range of " << _deque.size()
            << " elements with std::deque :\t" << _getDequeDuration() << " us"
            << std::endl;

  if (SHOW_COMP) {
    std::cout << std::endl << std::endl;
    std::cout << "COMPARISONS: " << _vectorComp << std::endl;
  }
}
