#include <queue>
#include <stdexcept>


int kth_largest(std::vector<int> values, int k){

  std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

  for (int val : values) {
    minHeap.push(val);
    
    if (minHeap.size() > static_cast<size_t> (k)) {
      minHeap.pop();
    }
  }
  return minHeap.top();
}