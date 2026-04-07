#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <sys/time.h>

#include <deque>
#include <vector>

class PmergeMe {
 private:
  int _vectorComp;
  int _dequeComp;
  std::vector<int> _vector;
  std::deque<int> _deque;

  struct timeval _vectorStartTime, _vectorEndTime;
  struct timeval _dequeStartTime, _dequeEndTime;

  long _getVectorDuration() const;
  long _getDequeDuration() const;

 public:
  PmergeMe();
  PmergeMe(PmergeMe const& other);
  ~PmergeMe();

  PmergeMe& operator=(PmergeMe const& other);

  int& getVectorComp();
  int& getDequeComp();

  void startTimeVector();
  void endTimeVector();
  void startTimeDeque();
  void endTimeDeque();

  void parseAsVector(int argc, char* argv[]);
  void parseAsDeque(int argc, char* argv[]);

  void sortVector();
  void sortDeque();

  void printResult(int argc, char* argv[]);
};

#endif
