class Solution {
public:
    int minimumChairs(string s) {
        int sum = 0;
        int ans = 0;
        for(char &x : s)
        {
            if(x == 'E') sum++;
            else
            {
                ans = max(ans,sum);
                sum--;
            }
        }
        ans = max(sum,ans);
        return ans;
    }
};