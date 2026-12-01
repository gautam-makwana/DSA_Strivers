class Solution {
public:
    int getR(int n){
        int ans = 0;
        int temp = 0;
        while(n > 0){
            temp = n % 10;
            ans = ans * 10 + temp;
            n /= 10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> us(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++){
            int rev = getR(nums[i]);
            
            if(us.find(rev) == us.end()){
                return nums[i];
            }
        }
        return -1;
    }
};