
class Solution {
public:
    string replaceDigits(string s) {
        string ans = s;

        for (int i = 1; i < s.length(); i += 2) {
            int x = s[i] - '0';
            ans[i] = s[i - 1] + x;
        }

        return ans;
    }
};
