class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int i = 0, j = colors.size() - 1;
        int maxx = INT_MIN;
        while (i < j) {
            if (colors[i] == colors[j])
                j--;
            else {
                maxx = max(maxx, abs(i - j));
                break;
            }
        }

        i = 0, j = colors.size() - 1;
        while (i < j) {
            if (colors[i] == colors[j])
                i++;
            else {
                maxx = max(maxx, abs(i - j));
                break;
            }
        }

        return maxx;
    }
};