class Solution {
public:
    int titleToNumber(string s) {
        int ans = 0;
        for(char x : s)
        {
            ans = ans * 26 + (x-'A' + 1);
        }
        return ans;
    }
};