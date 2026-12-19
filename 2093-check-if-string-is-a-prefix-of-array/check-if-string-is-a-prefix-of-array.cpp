class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        int n = s.size();
        int i = 0;
        for(string x : words)
        {
            int j = 0;
            if(i == n) break;
            while(i<n && j<x.size())
            {
                if(s[i] == x[j])
                {
                    i++;
                    j++;
                }
                else
                {
                    return false;
                }
            }
            if(i <= n && j < x.size()) return false;
        }
        if(i < n) return false;
        return true;
    }
};