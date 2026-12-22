class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for(int i = 0; i < s.length(); i++){
            mpp[s[i]]++;
        }

        vector<int> nums;
        for(auto it : mpp){
            nums.push_back(it.second);
        }

        sort(nums.begin(), nums.end());
        int freq = nums.size();

        int x = freq - k;
        int ans = 0;
        for(int i = 0; i < x; i++){
            ans += nums[i];
        }
        return ans;
    }
};