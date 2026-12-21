#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total = 0;
        for (int x : nums) {
            total += x;
        }

        int leftSum = 0;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            if (leftSum == total - leftSum - nums[i]) {
                return i;
            }
            leftSum += nums[i];
        }

        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 7, 3, 6, 5, 6};
    vector<int> nums2 = {1, 2, 3};
    vector<int> nums3 = {2, 1, -1};

    cout << sol.pivotIndex(nums1) << "\n";
    cout << sol.pivotIndex(nums2) << "\n";
    cout << sol.pivotIndex(nums3) << "\n";

    return 0;
}