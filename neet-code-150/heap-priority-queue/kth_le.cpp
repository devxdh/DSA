#include <functional>
#include <queue>
#include <vector>
using namespace std;

class KthLargest {
  private:
    int k;
    priority_queue<int, vector<int>, greater<int>> min_heap;

  public:
    KthLargest(int k, vector<int> &nums) {
        this->k = k;
        for (int num : nums) {
            add(num);
        }
    }

    int add(int val) {
        if (min_heap.size() < k) {
            min_heap.push(val);
        } else if (val > min_heap.top()) {
            min_heap.pop();
            min_heap.push(val);
        }

        return min_heap.top();
    }
};
