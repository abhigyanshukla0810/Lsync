class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map <int,int> mpp;
        int n = nums2.size();
        for(int i = 0; i<n; i++) mpp[nums2[i]] = i;
        vector <int> ans;
        for(int &x : nums1)
        {
            int ind = mpp[x];
            bool found = false;
            for(int i = ind+1; i<n; i++)
            {
                if(nums2[i] > x)
                {
                    ans.emplace_back(nums2[i]);
                    found = true;
                    break;
                }
            }
            if(!found) ans.emplace_back(-1);
        }
        return ans;
    }
};