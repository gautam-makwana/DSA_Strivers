class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        int prevRob = 0; 
        int maxRob = 0;

        for(int i = 0; i < n; i++){
            int temp = max(maxRob, prevRob + nums[i]);
            prevRob = maxRob;
            maxRob = temp;
        }
        return maxRob;
    }
};