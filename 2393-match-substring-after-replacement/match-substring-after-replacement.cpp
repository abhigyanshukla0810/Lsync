class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<int>> adj(128);
        int n = s.size(), m = sub.size();

        for(auto x : mappings)
            adj[x[0]].push_back(x[1]);

        for(int i = 0; i <= n-m; i++)
        {
            bool flag = true;

            for(int j = 0; j < m; j++)
            {
                if(s[i+j] == sub[j]) continue;

                bool found = false;

                for(int x : adj[sub[j]])
                {
                    if(x == s[i+j])
                    {
                        found = true;
                        break;
                    }
                }

                if(!found)
                {
                    flag = false;
                    break;
                }
            }

            if(flag) return true;
        }

        return false;
    }
};