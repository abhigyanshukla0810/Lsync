class Solution {
public:
    bool areNumbersAscending(string s) {
        int ans = -1;
        int n = s.size();
        int y = 0, x = 0;
        string num = "";
        for(int i = 0; i<n;i++)
        {
            if(s[i] - '0'<=9 && s[i]-'0'>=0)
            {
                while(i < n && s[i] != ' ')
                {
                    num += s[i];
                    i++;
                }
                x = stoi(num);
                if(y>=x) return false;
                else y = x; 
                num = "";
            }
        }
        return true;
    }
};