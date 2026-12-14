#include <cstdio>
#include <vector>
using namespace std;

class Solution {
  public:
    vector<int> twoSum(vector<int> &nums, int target) {
        if (nums.empty()) {
            return {};
        }

        int l = 0;
        int r = nums.size() - 1;
        vector<int> res;

        while (l < r) {
            int sum = nums[l] + nums[r];
            if (sum == target) {
                res = {l + 1, r + 1};
                break;
            } else if (sum < target) {
                l++;
            } else if (sum > target) {
                r--;
            }
        }

        return res;
    }
};

int main() {
    Solution solution;

    vector<int> nums = {2, 7, 11, 15};
    vector<int> res = solution.twoSum(nums, 9);

    for (size_t i = 0; i < res.size(); i++) {
        printf("%d\n", res[i]);
    }

    return 0;
}
