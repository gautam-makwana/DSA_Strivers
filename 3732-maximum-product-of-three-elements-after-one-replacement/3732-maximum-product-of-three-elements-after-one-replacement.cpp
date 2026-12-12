class Solution {
public:
    long long largest(vector<int>& nums) {
        int l = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (abs(nums[i]) > abs(l)) {
                l = nums[i];
            }
        }
        return abs(l);
    }
    long long secondLarge(vector<int>& nums) {
        long long large = 0;
        long long secondL = 0;
        for (int i = 0; i < nums.size(); i++) {
            long long val = abs((long long)nums[i]);
            if (val > large) {
                secondL = large;
                large = val;
            } else if (val > secondL) {
                secondL = val;
            }
        }
        return secondL;
    }
    long long maxProduct(vector<int>& nums) {
        long long large = largest(nums);
        long long secondL = secondLarge(nums);

        long long ans1 = large * secondL * pow(10, 5);
        long long ans2 = large * secondL * pow(-10, 5);
        return abs(max(ans1, ans2));
    }
};