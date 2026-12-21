class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector <int> ans;
        int mx = INT_MIN;
        for(int &x : nums)
        {
            mx = max(mx,x);
        }
        for(int i = 0; i<n; i++)
        {
            if(nums[i] == mx) ans.emplace_back(-1);
            else
            {
                for(int j = i+1; j<=n; j++)
                {
                    if(j==n) j = 0;
                    if(nums[j] > nums[i])
                    {
                        ans.emplace_back(nums[j]);
                        break;
                    }
                }
            }
        }
        return ans;
    }
};