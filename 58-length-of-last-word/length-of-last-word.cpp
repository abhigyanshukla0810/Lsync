class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int i = 0;
        for(i = n-1; i>=0;i--)
        {
            if(s[i] !=' ')break;
        }
        int ans = 0;
        while(i >=0 && s[i] != ' ')
        {
            ans++;
            i--;
        }
        return ans;
    }
};