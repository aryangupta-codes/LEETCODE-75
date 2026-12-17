#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0;
        int zeros = 0;
        int ans = 0;

        for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
            if (nums[right] == 0) {
                ++zeros;
            }

            while (zeros > 1) {
                if (nums[left] == 0) {
                    --zeros;
                }
                ++left;
            }

            ans = max(ans, right - left);
        }

        return ans;
    }
};

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.longestSubarray(nums) << '\n';

    return 0;
}