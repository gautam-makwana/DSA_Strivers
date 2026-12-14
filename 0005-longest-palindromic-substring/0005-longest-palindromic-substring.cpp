class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty())
            return "";

        string answer = "";

        for (int i = 0; i < s.length(); i++) {

            int low = i;
            int high = i;

            while (low >= 0 && high < s.length() && s[low] == s[high]) {
                low--;
                high++;

                if (low == -1 || high == s.length())
                    break;
            }

            string palindrome = s.substr(low + 1, high - low - 1);
            if (palindrome.length() > answer.length()) {
                answer = palindrome;
            }

            low = i - 1;
            high = i;

            while (low >= 0 && high < s.length() && s[low] == s[high]) {
                low--;
                high++;

                if (low == -1 || high == s.length())
                    break;
            }
            palindrome = s.substr(low + 1, high - low - 1);
            if (palindrome.length() > answer.length()) {
                answer = palindrome;
            }
        }
        return answer;
    }
};