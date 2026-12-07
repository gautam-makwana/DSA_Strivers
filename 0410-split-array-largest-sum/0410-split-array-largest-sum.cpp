class Solution {
public:
    int cntStu(vector<int>& nums, int pages){
        int stu = 1, pagesHold = 0;
        for(int i = 0; i < nums.size(); i++){
            if(pagesHold + nums[i] <= pages){
                pagesHold += nums[i];
            }else{
                stu++;
                pagesHold = nums[i]; 
            }
        }
        return stu;
    }
    int splitArray(vector<int>& nums, int k) {
        if(k > nums.size()) return -1;

        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while(low <= high){
            int mid = low + (high - low) / 2;
            int numOfStu = cntStu(nums, mid);

            if(numOfStu > k) low = mid + 1;
            else high = mid -  1;
        } 
        return low;
    }
};