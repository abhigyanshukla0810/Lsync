class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map <string,int> mpp;
        for(string x : arr) mpp[x]++;
        int sum = 0;
        string ans = "";
        for(string x : arr)
        {
            if(mpp[x]==1) sum++;
            if(sum == k) return x;
        }
        return ans;
    }
};