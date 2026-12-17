class Solution {
public:
    string addStrings(string num1, string num2) {
        int n = num1.size(), m = num2.size();
        int carry = 0;
        int small = min(n,m);
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());
        string ans = "";
        int i = 0;

        for(i = 0; i < small; i++)
        {
            int x = (num1[i] - '0') + (num2[i] - '0');
            x += carry;
            carry = x/10;
            x = x%10;
            ans += to_string(x);
        }

        if(n > m)
        {
            for(int j = i; j < n; j++)
            {
                int x = num1[j] - '0';
                x += carry;
                carry = x/10;
                x = x%10;
                ans += to_string(x);
            }
        }
        else
        {
            for(int j = i; j < m; j++)
            {
                int x = num2[j] - '0';
                x += carry;
                carry = x/10;
                x = x%10;
                ans += to_string(x);
            }
        }
        if(carry) ans += to_string(carry);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};