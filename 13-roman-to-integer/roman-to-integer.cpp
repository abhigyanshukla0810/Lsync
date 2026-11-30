class Solution {
public:
    int romanToInt(string s) {
        int n = s.size();
        unordered_map<char,int> mpp;
        mpp['I'] = 1;
        mpp['V'] = 5;
        mpp['X'] = 10;
        mpp['L'] = 50;
        mpp['C'] = 100;
        mpp['D'] = 500;
        mpp['M'] = 1000;

        int sum = 0;
        stack <char> st;
        for(char x : s)
        {
            st.push(x);
        }
        char c = s[n-1];
        int ans = 0;

        while(!st.empty())
        {
            if(st.top() == c) ans += mpp[c];
            else if(mpp[st.top()] > mpp[c])
            {
                ans += mpp[st.top()];
                c = st.top();
            }
            else
            {
                ans -= mpp[st.top()];
            }
            st.pop();
        }
        return ans;
    }
};