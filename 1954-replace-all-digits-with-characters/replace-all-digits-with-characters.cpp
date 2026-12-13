class Solution {
public:
    string replaceDigits(string s) {
        int i = 0;
        for(char &x : s)
        {
            if(i&1)
            {
                x = s[i-1] + (x-'0');
            }
            i++;
        }
        return s;
    }
};