#include "../includes/helpers.hpp"

#include "../includes/PmergeMe.hpp"

void generateJacobstahlIndices(std::vector<int>& sequence, size_t size) {
  int n_2 = 0;
  int n_1 = 1;

  sequence.push_back(1);
  size_t i = 1;
  while (i < size) {
    int n = n_1 + 2 * n_2;
    for (int j = n; j > n_1 && i < size; j--) {
      sequence.push_back(j);
      i++;
    }
    n_2 = n_1;
    n_1 = n;
  }
}

void generateJacobstahlIndices(std::deque<int>& sequence, size_t size) {
  int n_2 = 0;
  int n_1 = 1;

  sequence.push_back(1);
  size_t i = 1;
  while (i < size) {
    int n = n_1 + 2 * n_2;
    for (int j = n; j > n_1 && i < size; j--) {
      sequence.push_back(j);
      i++;
    }
    n_2 = n_1;
    n_1 = n;
  }
}

int binarySearch(std::vector<int>& range, int low, int high, int search,
                 PmergeMe& instance) {
  while (low < high) {
    int testedIndex = low + ((high - low) / 2);

    if (search < range[testedIndex]) {
      high = testedIndex;
    } else if (search > range[testedIndex]) {
      low = testedIndex + 1;
    } else {
      return (testedIndex);
    }
    instance.getVectorComp()++;
  }

  return low;
}

int binarySearch(std::deque<int>& range, int low, int high, int search,
                 PmergeMe& instance) {
  while (low < high) {
    int testedIndex = low + ((high - low) / 2);

    if (search < range[testedIndex]) {
      high = testedIndex;
    } else if (search > range[testedIndex]) {
      low = testedIndex + 1;
    } else {
      return (testedIndex);
    }
    instance.getDequeComp()++;
  }

  return low;
}
