#include <cstdlib>
#include <iostream>

#include "../includes/PmergeMe.hpp"
#include "../includes/colors.hpp"

int main(int argc, char* argv[]) {
  if (argc < 2) {
    std::cerr << RED << "Error: Invalid number of arguments" << RESET
              << std::endl;
    exit(1);
  }

  PmergeMe sorter;

  try {
    sorter.startTimeVector();
    sorter.parseAsVector(argc, argv);
    sorter.sortVector();
    sorter.endTimeVector();
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << std::endl;
    exit(1);
  }

  try {
    sorter.startTimeDeque();
    sorter.parseAsDeque(argc, argv);
    sorter.sortDeque();
    sorter.endTimeDeque();
  } catch (std::exception& e) {
    std::cerr << RED << e.what() << std::endl;
    exit(1);
  }

  sorter.printResult(argc, argv);
  return (0);
}
