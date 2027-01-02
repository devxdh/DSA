#include <functional>
#include <queue>
#include <vector>
using namespace std;

class Solution {
  public:
    int findKthLargest(vector<int> &nums, int k) {
        priority_queue<int, vector<int>, greater<int>> max_heap;
        for (int n : nums) {
            max_heap.push(n);
        }

        int res;
        for (int i = 1; i < k; i++) {
            max_heap.pop();
        }

        res = max_heap.top();
        return res;
    }
};
