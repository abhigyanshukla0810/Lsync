class Solution {
public:
    int countDigits(int num) {
        vector <int> v;
        int x = num;
        while(x>0)
        {
            v.emplace_back(x%10);
            x = x/10;
        }
        int ans = 0;
        for(int x : v)
        {
            if(num%x == 0) ans++;
        }
        return ans;
    }
};