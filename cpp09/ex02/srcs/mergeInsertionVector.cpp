#include "../includes/PmergeMe.hpp"
#include "../includes/helpers.hpp"
#include "../includes/mergeInsertion.hpp"

void makePairs(std::vector<int>& data, std::vector<std::pair<int, int> >& pairs,
               PmergeMe& instance, bool isOdd) {
  for (std::vector<int>::const_iterator it = data.begin();
       it < (isOdd ? data.end() - 1 : data.end()); it += 2) {
    if (*it < *(it + 1)) {
      pairs.push_back(std::make_pair(*it, *(it + 1)));
    } else {
      pairs.push_back(std::make_pair(*(it + 1), *it));
    }
    instance.getVectorComp()++;
  }
}

void extractLarger(std::vector<int>& larger,
                   std::vector<std::pair<int, int> >& pairs) {
  for (std::vector<std::pair<int, int> >::const_iterator it = pairs.begin();
       it != pairs.end(); it++) {
    larger.push_back(it->second);
  }
}

void extractSmaller(std::vector<int>& smaller, std::vector<int>& larger,
                    std::vector<std::pair<int, int> >& pairs) {
  for (std::vector<int>::const_iterator it_larger = larger.begin();
       it_larger != larger.end(); it_larger++) {
    for (std::vector<std::pair<int, int> >::const_iterator it_pairs =
             pairs.begin();
         it_pairs != pairs.end(); it_pairs++) {
      if (it_pairs->second == *it_larger) {
        smaller.push_back(it_pairs->first);
      }
    }
  }
}

void arrangeSmaller(std::vector<int>& jacobsthalSequence,
                    std::vector<int>& smaller,
                    std::vector<int>& arrangedSmaller) {
  size_t i = 0;
  while (i < jacobsthalSequence.size() &&
         static_cast<size_t>(jacobsthalSequence[i] - 1) < smaller.size()) {
    arrangedSmaller.push_back(smaller[jacobsthalSequence[i] - 1]);
    i++;
  }
  if (i < smaller.size()) {
    for (size_t j = smaller.size(); j > i; j--) {
      arrangedSmaller.push_back(smaller[j - 1]);
    }
  }
}

void insertArrangedSmaller(std::vector<int>& larger,
                           std::vector<int>& arrangedSmaller,
                           std::vector<std::pair<int, int> >& pairs,
                           PmergeMe& instance) {
  // free insertion (0 comparison required)
  larger.insert(larger.begin(), arrangedSmaller[0]);

  for (size_t i = 1; i < arrangedSmaller.size(); i++) {
    int lowerBoundIndex = 0;
    // find upper bound = paired element in larger set
    int upperBoundIndex = larger.size();
    std::vector<std::pair<int, int> >::const_iterator it;
    for (it = pairs.begin(); it != pairs.end(); it++) {
      if (it->first == arrangedSmaller[i]) break;
    }
    for (size_t j = lowerBoundIndex; j < larger.size(); j++) {
      if (larger[j] == it->second) {
        upperBoundIndex = j;
        break;
      };
    }

    // binary search
    int position = binarySearch(larger, lowerBoundIndex, upperBoundIndex + 1,
                                arrangedSmaller[i], instance);
    larger.insert(larger.begin() + position, arrangedSmaller[i]);
  }
}

void insertStraggler(std::vector<int>& larger, int straggler,
                     PmergeMe& instance) {
  // binary search
  int position = binarySearch(larger, 0, larger.size(), straggler, instance);
  larger.insert(larger.begin() + position, straggler);
}

void mergeInsertion(std::vector<int>& data, PmergeMe& instance) {
  if (data.size() == 1) return;
  if (data.size() == 2) {
    if (data[0] > data[1]) {
      std::swap(data[0], data[1]);
    }
    instance.getVectorComp()++;
    return;
  }
  bool isOdd = data.size() % 2 != 0;
  int straggler;
  if (isOdd) {
    straggler = data.back();
  }
  // make sorted pairs
  std::vector<std::pair<int, int> > pairs;
  makePairs(data, pairs, instance, isOdd);
  // extract larger elements from sorted pairs
  std::vector<int> larger;
  extractLarger(larger, pairs);
  // recursion - sort larger elements
  mergeInsertion(larger, instance);
  // extract smaller elements, order is following the pairing
  std::vector<int> smaller;
  extractSmaller(smaller, larger, pairs);
  // arrange smaller elements according to Jacobsthal sequence
  std::vector<int> jacobsthalSequence;
  generateJacobstahlIndices(jacobsthalSequence, smaller.size());
  std::vector<int> arrangedSmaller;
  arrangeSmaller(jacobsthalSequence, smaller, arrangedSmaller);
  // insert arranged smaller elements to main chain (larger) using binary search
  insertArrangedSmaller(larger, arrangedSmaller, pairs, instance);
  if (isOdd) {
    insertStraggler(larger, straggler, instance);
  }
  data = larger;
};