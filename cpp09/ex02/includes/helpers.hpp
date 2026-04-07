#ifndef HELPERS_HPP
#define HELPERS_HPP

#include <cstddef>
#include <deque>
#include <vector>

#include "./PmergeMe.hpp"

void generateJacobstahlIndices(std::vector<int>& sequence, size_t size);
void generateJacobstahlIndices(std::deque<int>& sequence, size_t size);

int binarySearch(std::vector<int>& range, int low, int high, int search,
                 PmergeMe& instance);
int binarySearch(std::deque<int>& range, int low, int high, int search,
                 PmergeMe& instance);

#endif
