class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        for(int x : bulbs)
        {
            arr[x]++;
        }
        vector <int> ans;
        for(int i = 0; i<101;i++)
        {
            if(arr[i]%2) ans.emplace_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};