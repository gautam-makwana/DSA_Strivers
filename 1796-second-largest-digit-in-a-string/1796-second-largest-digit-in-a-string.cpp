class Solution {
public:
    int secondHighest(string s) {
        string x = "";
        for(auto &it : s){
            if(it == '1' || it == '2' ||it == '3' ||it == '4' ||it == '5' ||it == '6' ||it == '7' ||it == '8' ||it == '9' ||it == '0'){
                x.push_back(it);
            }else continue;
        }

        sort(x.begin(), x.end());
        int n = x.size();
        int l = -1;
        int count = 0;
        for(int i = n - 1; i >= 0; i--){
            int temp = x[i] - '0';
            if(temp != l){
                l = temp;
                count++;
            }
            if(count == 2) {
                return l;
            }
        }
        return -1;
    }
};