#include "../includes/PmergeMe.hpp"
#include "../includes/helpers.hpp"
#include "../includes/mergeInsertion.hpp"

void makePairs(std::deque<int>& data, std::deque<std::pair<int, int> >& pairs,
               PmergeMe& instance, bool isOdd) {
  for (std::deque<int>::const_iterator it = data.begin();
       it < (isOdd ? data.end() - 1 : data.end()); it += 2) {
    if (*it < *(it + 1)) {
      pairs.push_back(std::make_pair(*it, *(it + 1)));
    } else {
      pairs.push_back(std::make_pair(*(it + 1), *it));
    }
    instance.getDequeComp()++;
  }
}

void extractLarger(std::deque<int>& larger,
                   std::deque<std::pair<int, int> >& pairs) {
  for (std::deque<std::pair<int, int> >::const_iterator it = pairs.begin();
       it != pairs.end(); it++) {
    larger.push_back(it->second);
  }
}

void extractSmaller(std::deque<int>& smaller, std::deque<int>& larger,
                    std::deque<std::pair<int, int> >& pairs) {
  for (std::deque<int>::const_iterator it_larger = larger.begin();
       it_larger != larger.end(); it_larger++) {
    for (std::deque<std::pair<int, int> >::const_iterator it_pairs =
             pairs.begin();
         it_pairs != pairs.end(); it_pairs++) {
      if (it_pairs->second == *it_larger) {
        smaller.push_back(it_pairs->first);
      }
    }
  }
}

void arrangeSmaller(std::deque<int>& jacobsthalSequence,
                    std::deque<int>& smaller,
                    std::deque<int>& arrangedSmaller) {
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

void insertArrangedSmaller(std::deque<int>& larger,
                           std::deque<int>& arrangedSmaller,
                           std::deque<std::pair<int, int> >& pairs,
                           PmergeMe& instance) {
  // free insertion (0 comparison required)
  larger.insert(larger.begin(), arrangedSmaller[0]);

  for (size_t i = 1; i < arrangedSmaller.size(); i++) {
    int lowerBoundIndex = 0;
    // find upper bound = paired element in larger set
    int upperBoundIndex = larger.size();
    std::deque<std::pair<int, int> >::const_iterator it;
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

void insertStraggler(std::deque<int>& larger, int straggler,
                     PmergeMe& instance) {
  // binary search
  int position = binarySearch(larger, 0, larger.size(), straggler, instance);
  larger.insert(larger.begin() + position, straggler);
}

void mergeInsertion(std::deque<int>& data, PmergeMe& instance) {
  if (data.size() == 1) return;
  if (data.size() == 2) {
    if (data[0] > data[1]) {
      std::swap(data[0], data[1]);
    }
    instance.getDequeComp()++;
    return;
  }
  bool isOdd = data.size() % 2 != 0;
  int straggler;
  if (isOdd) {
    straggler = data.back();
  }
  // make sorted pairs
  std::deque<std::pair<int, int> > pairs;
  makePairs(data, pairs, instance, isOdd);
  // extract larger elements from sorted pairs
  std::deque<int> larger;
  extractLarger(larger, pairs);
  // recursion - sort larger elements
  mergeInsertion(larger, instance);
  // extract smaller elements, order is following the pairing
  std::deque<int> smaller;
  extractSmaller(smaller, larger, pairs);
  // arrange smaller elements according to Jacobsthal sequence
  std::deque<int> jacobsthalSequence;
  generateJacobstahlIndices(jacobsthalSequence, smaller.size());
  std::deque<int> arrangedSmaller;
  arrangeSmaller(jacobsthalSequence, smaller, arrangedSmaller);
  // insert arranged smaller elements to main chain (larger) using binary search
  insertArrangedSmaller(larger, arrangedSmaller, pairs, instance);
  if (isOdd) {
    insertStraggler(larger, straggler, instance);
  }
  data = larger;
};
