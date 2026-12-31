class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        vector <string> v;
        string s = "";
        for(char x : s1)
        {
            if(x==' ')
            {
                v.emplace_back(s);
                s = "";
            }
            else
            {
                s += x;
            }
        }
        v.emplace_back(s);
        s = "";
        for(char x : s2)
        {
            if(x==' ')
            {
                v.emplace_back(s);
                s = "";
            }
            else
            {
                s += x;
            }
        }
        v.emplace_back(s);
        vector <string> ans;
        unordered_map<string,int> mpp;
        for(string x : v) mpp[x]++;
        for(auto &[x,y] : mpp)
        {
            if(y == 1) ans.emplace_back(x);
        }
        return ans;

    }
};