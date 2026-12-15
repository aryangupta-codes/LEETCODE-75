#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxVowels(string s, int k) {
        unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u'};
        int current_vowels = 0;
        for (int i = 0; i < k; ++i) {
            if (vowels.count(s[i])) {
                ++current_vowels;
            }
        }
        int max_vowels = current_vowels;
        for (int i = k; i < static_cast<int>(s.size()); ++i) {
            if (vowels.count(s[i])) {
                ++current_vowels;
            }
            if (vowels.count(s[i - k])) {
                --current_vowels;
            }
            if (current_vowels > max_vowels) {
                max_vowels = current_vowels;
            }
        }
        return max_vowels;
    }
};

int main() {
    Solution sol;
    cout << sol.maxVowels("abciiidef", 3) << "\n";
    cout << sol.maxVowels("aeiou", 2) << "\n";
    cout << sol.maxVowels("leetcode", 3) << "\n";
    return 0;
}