class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector <long long> pre(n);
        pre[0] = nums[0];
        for(int i = 1; i<n;i++) pre[i] = pre[i-1] + nums[i];
        // vector <int> avg(n);
        vector<long long> avg(n);
        // long long smallest = INT_MAX;
        long long smallest = LLONG_MAX;
        int ind = -1;
        for(int i = 0; i<n;i++)
        {
            if(n-i-1 != 0)
            {
                avg[i] = abs((pre[i])/(i+1) - (pre[n-1] - pre[i])/(n-i-1));
            }
            else
            {
                avg[i] = abs((pre[i])/(i+1));
            }
            if(smallest > avg[i])
            {
                ind = i;
                smallest = avg[i];
            }
        }
        return ind;
    }
};