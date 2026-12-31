class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map <int,int> mpp;
        for(auto x : edges)
        {
            for(int y : x)
            {
                mpp[y]++;
                if(mpp[y] > 1) return y;
            }
        }
        return 0;
    }
};