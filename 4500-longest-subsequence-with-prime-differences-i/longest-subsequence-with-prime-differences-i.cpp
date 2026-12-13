class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        n--;
        return n/2 + 1;
    }
};