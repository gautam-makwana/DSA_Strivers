class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for(auto it : nums){
            mpp[it]++;
        }

        int maxFreq = 0;
        for(auto it : mpp){
            maxFreq = max(maxFreq, it.second);
        }

        int maxFreqElements = 0;
        for(auto it : mpp){
            if(it.second == maxFreq){
                maxFreqElements++;
            }
        }

        int total = maxFreq * maxFreqElements;
        return total;
    }
};