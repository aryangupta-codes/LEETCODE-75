#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int current = 0;
        int highest = 0;
        for (int g : gain) {
            current += g;
            highest = max(highest, current);
        }
        return highest;
    }
};

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }
    vector<int> gain(n);
    for (int i = 0; i < n; ++i) {
        cin >> gain[i];
    }
    Solution sol;
    cout << sol.largestAltitude(gain) << '\n';
    return 0;
}