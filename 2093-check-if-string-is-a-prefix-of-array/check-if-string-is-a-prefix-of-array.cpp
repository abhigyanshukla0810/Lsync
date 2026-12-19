class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(string x : words)
        {
            if(s.find(x) == string::npos) return false;
            ans += x;
            if(ans == s) return true;
            if(ans.size() > s.size()) return false;
        }
        return false;
    }
};