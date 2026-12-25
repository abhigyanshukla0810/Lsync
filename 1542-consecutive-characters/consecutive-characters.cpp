class Solution {
public:
    int maxPower(string s) {
        int sum = 1;
        int ans = 1;
        int n = s.size();
        for(int i= 0; i<n-1; i++)
        {
            if(s[i] == s[i+1]) sum++;
            else
            {
                ans = max(sum,ans);
                sum = 1;
            }
        }
        ans = max(sum,ans);
        return ans;
    }
};