class Solution {
public:
    bool getMin(vector<int>& bloomDay, int day, int m, int k) {
        int cnt = 0;
        int noOfBouq = 0;
        for(int i = 0; i < bloomDay.size(); i++){
            if(bloomDay[i] <= day){
                cnt++;
            }
            else{
                noOfBouq += (cnt / k);
                cnt = 0;
            }
        }
        noOfBouq += (cnt / k);
        return noOfBouq >= m; 
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        if ((long long)m * k > n)
            return -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (getMin(bloomDay, mid , m, k) == true){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};