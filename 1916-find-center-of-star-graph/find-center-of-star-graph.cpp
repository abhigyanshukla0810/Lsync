class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        int x = e[0][0], y = e[0][1];
        int a = e[1][0], b = e[1][1];
        if(x==a) return x;
        if(x==b) return x;
        return y;
    }
};