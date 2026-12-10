class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opt) {
        int n = nums.size(), m = opt.size();
        unordered_map <int,int> mpp;
        for(int i = 0; i<n;i++) mpp[nums[i]] = i; //map me vale and index
        // for(auto x : opt)
        // {
        //     nums[mpp[x[0]]] = x[1];
        // }
        for(auto x : opt)
        {
            int ind = mpp[x[0]];
            nums[ind] = x[1]; //nums me value update kardi
            mpp.erase(x[0]);
            mpp[x[1]] = ind; 
// ab map me purani value pe index hai jo ki change karne ke liye ye last 2 extra aye 
//used chatgpt here to solve chutiya hu mai itna chhota sa soch nhi paya
        }
        return nums;
        
    }
};