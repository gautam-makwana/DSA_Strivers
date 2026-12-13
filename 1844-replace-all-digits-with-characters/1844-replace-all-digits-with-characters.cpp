class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i = 1; i < s.size(); i += 2) {
            s[i] += s[i - 1] - '0';
        }
        return s;
    }
};