class Solution {
public:
    string sortSentence(string s) {
        vector <string> v;
        int n = s.size();
        string x;
        for(int i = 0; i<n;i++)
        {
            if(s[i] == ' ')
            {
                v.emplace_back(x);
                x = "";
            }
            else x += s[i];
        }
        v.emplace_back(x);
        vector <string> ans(v.size());
        for(string x : v)
        {
            ans[x[x.size() - 1] - '1'] = x.substr(0,x.size()-1);
        }
        s = "";
        for(string x : ans)
        {
            s += x;
            s += ' ';
        }
        s = s.substr(0,s.size()-1);
        return s;
    }
};