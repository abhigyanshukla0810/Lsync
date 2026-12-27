class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map <char,vector<int>> mpp1;
        unordered_map <char,vector<int>> mpp2;
        int n = s.size();
        int m = t.size();
        for(int i = 0; i<n; i++)
        {
            mpp1[s[i]].emplace_back(i);
        }
        for(int i = 0; i < m; i++)
        {
            mpp2[t[i]].emplace_back(i);
        }
        unordered_set <char> st;
        for(char x : s) st.insert(x);
        long long ans = 0;
        for(auto it : st)
        {
            for(int i = 0; i<mpp1[it].size(); i++)
            {
                ans += abs(mpp1[it][i] - mpp2[it][i]);
            }
        }
        return ans;
         
    }
};