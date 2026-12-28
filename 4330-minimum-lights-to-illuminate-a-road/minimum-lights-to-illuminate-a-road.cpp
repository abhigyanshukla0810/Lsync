class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n+1, 0);
        for(int i = 0; i<n; i++)
        {
            if(lights[i] > 0)
            {
                int l = max(0, i-lights[i]);
                int r = min(n-1, i+lights[i]);
                vis[l]++;
                vis[r+1]--;
            }
        }
        int sum = 0;
        vector<int> v(n, 0);
        for(int i = 0; i<n; i++)
        {
            sum += vis[i];
            if(sum > 0) v[i] = 1;
        }
        int ans = 0;
        for(int i = 0; i<n; i++)
        {
            if(v[i] == 0)
            {
                ans++;
                int j = min(i+1, n-1);
                for(int k = max(0, j-1); k <= min(n-1, j+1); k++)
                {
                    v[k] = 1;
                }
            }
        }
        return ans;
    }
};