class Solution {
public:
    string resultingString(string s) {
        stack <char> st;
        for(char x : s)
        {
            if(st.empty()) st.push(x);
            else
            {
                int y = abs(st.top() - x);
                if(y == 1 || y == 25) st.pop();
                else st.push(x);
            }
        }
        string ans = "";
        while(!st.empty())
        {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};