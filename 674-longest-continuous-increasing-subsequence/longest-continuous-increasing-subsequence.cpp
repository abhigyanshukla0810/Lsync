class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int ans = 0;
        int sum = 1;
        int n = nums.size();
        for(int i = 0; i<n-1; i++)
        {
            if(nums[i] < nums[i+1]) sum++;
            else
            {
                ans = max(sum,ans);
                sum = 1;
            }
        }   
        ans = max(sum,ans);
        return ans;
    }
};