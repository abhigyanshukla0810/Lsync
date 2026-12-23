class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int sum = 0;
        vector <int> v;
        for(int x : nums)
        {
            if(x==1) sum++;
            else
            {
                v.emplace_back(sum);
                sum = 0;
            }
        }
        v.emplace_back(sum);
        if(v.size() == 1) return v[0]-1;
        int j = 1, i = 0;
        int n = v.size();
        int mx = 0;
        while(j<n)
        {
            mx = max(mx,v[i]+v[j]);
            i++;
            j++;
        }
        return mx;
    }
};