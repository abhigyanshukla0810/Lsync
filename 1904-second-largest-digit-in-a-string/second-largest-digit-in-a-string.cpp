class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(char x : s)
        {
            if(x >= '0' && x <= '9')
            {
                st.insert(x-'0');
            }
        }
        int i = 1;
        int ans = -1;
        for(auto it : st)
        {
            if(i == st.size()-1)
            {
                ans = it;
            }
            i++;
        }
        return ans;

    }
};