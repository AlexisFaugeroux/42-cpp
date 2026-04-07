#include <deque>
#include <iostream>
#include <list>
#include <vector>

#include "../includes/easyfind.hpp"

static const char* RESET = "\033[0m";
static const char* RED = "\033[31m";
static const char* GREEN = "\033[32m";
static const char* MAGENTA = "\033[35m";

int main() {
  // Fill vector with 10 elements
  std::vector<int> const vect(10);

  /* int n = 1;
  for (std::vector<int>::iterator it = vect.begin(); it != vect.end(); ++it) {
    *it = n++;
  } */

  std::cout << "Vector:\t";
  for (size_t i = 0; i < vect.size(); ++i) {
    std::cout << vect[i] << " ";
  }
  std::cout << std::endl;

  // Fill list with 10 elements
  std::list<int> list;

  for (int i = 0; i < 10; ++i) {
    list.push_back(i * 2);
  }

  std::cout << "List:\t";
  for (std::list<int>::iterator it = list.begin(); it != list.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;

  // Fill deque with 10 elements
  std::deque<int> deck;

  for (int i = 0; i < 5; i++) {
    deck.push_back(i + 1);
  }

  for (int i = 5; i < 10; ++i) {
    deck.push_front(i + 1);
  }

  std::cout << "Deque:\t";
  for (std::deque<int>::iterator it = deck.begin(); it != deck.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;

  // TESTS //
  std::cout << std::endl;
  std::cout << "--------- TESTS ----------" << std::endl;

  int search = 3;
  std::cout << MAGENTA << "Search:\t" << search << RESET << std::endl;

  try {
    std::vector<int>::const_iterator it = easyfind(vect, search);
    std::cout << GREEN << "Vector:\t" << *it << RESET << std::endl;
  } catch (std::runtime_error& e) {
    std::cerr << RED << "Vector:\t" << e.what() << RESET << std::endl;
  }

  try {
    std::list<int>::iterator it = easyfind(list, search);
    std::cout << GREEN << "List:\t" << *it << RESET << std::endl;
  } catch (std::runtime_error& e) {
    std::cerr << RED << "List:\t" << e.what() << RESET << std::endl;
  }

  try {
    std::deque<int>::iterator it = easyfind(deck, search);
    std::cout << GREEN << "Deque:\t" << *it << RESET << std::endl;
  } catch (std::runtime_error& e) {
    std::cerr << RED << "Deque:\t" << e.what() << RESET << std::endl;
  }

  return (0);
}
