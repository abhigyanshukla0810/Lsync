class Solution {
public:
    int longestPalindrome(string s) {
        int freq[200] = {0};
        for(char x : s)
        {
            freq[x-'A']++;
        }
        int ans = 0;
        bool odd = false;
        for(int x : freq)
        {
            if(x%2==0) ans += x;
            else
            {
                ans += x-1;
                odd = true;
            }
        }
        if(odd) ans++;
        return ans;
    }
};