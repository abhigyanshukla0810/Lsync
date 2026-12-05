class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int freq = 0,curr = INT_MAX;
        int ans = 0;
        for(int &x : nums)
        {
            ans++;
            if(x != curr)
            {
                curr = x;
                freq = 1;
            }
            else
            {
                freq++;
                if(freq>2)
                {
                    x = INT_MAX;
                    ans--;
                }
            }

        }
        sort(nums.begin(),nums.end());
        return ans;
    }
};