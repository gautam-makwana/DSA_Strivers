#include <unordered_map>
#include <string>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int beautySum(string s) {
        int totalBeauty = 0;
        int n = s.length();

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mpp; 
            for (int j = i; j < n; j++) {
                mpp[s[j]]++;

                int maxFreq = 0;
                int minFreq = INT_MAX;

                for (const auto& pair : mpp) {
                    int freq = pair.second;
                    maxFreq = max(maxFreq, freq);
                    minFreq = min(minFreq, freq);
                }

                totalBeauty += (maxFreq - minFreq);
            }
        }

        return totalBeauty;
    }
};
