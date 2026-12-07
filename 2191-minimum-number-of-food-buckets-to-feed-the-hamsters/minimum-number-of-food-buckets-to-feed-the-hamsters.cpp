class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        if(n>1)
        {
            if(s[0] == 'H' && s[1] == 'H') return -1;
            if(s[n-1] == 'H' && s[n-2] == 'H') return -1;
        }
        vector <int> v(n);
        int ans = -1;
        for(int i = 0; i<n;i++)
        {
            if(s[i] == 'H')v[i] = -1;
            else ans = 0;
        }
        for(int i = 1; i<n-1;i++)
        {
            if(v[i] ==-1 && v[i-1] == -1 && v[i+1] == -1) return -1;
        }
        for(int i = 0; i<n-2;i++)
        {
            if(v[i] == -1 && v[i+1] == 0 && v[i+2] == -1)
            {
                ans++;
                v[i+1] = 1;
                i+=2;
            }
        }
        for(int i = 1; i<n-1;i++)
        {
            if(v[i] == -1 && (v[i+1] != 1 && v[i-1] != 1))
            {
                if(v[i+1] == 0) v[i+1]= 1;
                else v[i-1] = 1;
                ans++;
            }
        }
        if(n>1)
        {
            if(v[0] == -1 && v[1] == 0) ans++;
            if(v[n-1] == -1 && v[n-2] == 0) ans++; 
        }

        return ans;
    }
};