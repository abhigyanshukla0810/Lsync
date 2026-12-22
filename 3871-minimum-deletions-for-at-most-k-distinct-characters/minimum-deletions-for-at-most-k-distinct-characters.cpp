class Solution {
public:
    int minDeletion(string s, int k) {
        map <char,int> mpp;
        for(char x : s) mpp[x]++;
        priority_queue<int, vector<int>, greater<int>> q;
        for(auto &[x,y] : mpp) q.push(y);
        int ans = 0;
        while(q.size()>k)
        {
            ans += q.top();
            q.pop();
        }
        return ans;



    }
};