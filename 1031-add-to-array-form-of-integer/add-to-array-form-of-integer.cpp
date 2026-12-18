class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector <int> ans;
        reverse(num.begin(),num.end());
        int carry = 0;
        int y = 0;
        for(int &x : num)
        {
            y = x + k%10 + carry;
            carry = y/10;
            k = k/10;
            ans.emplace_back(y%10);
        }
        if(k>0)
        {
            while(k>0)
            {
                y = carry + k%10;
                carry = y/10;
                k = k/10;
                ans.emplace_back(y%10);
            }
        }
        if(carry) ans.emplace_back(carry);
        reverse(ans.begin(),ans.end());
        return ans;
    }
};