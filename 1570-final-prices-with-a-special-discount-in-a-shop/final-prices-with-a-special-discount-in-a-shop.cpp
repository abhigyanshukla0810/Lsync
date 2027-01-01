class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        vector <int> ans(n);
        stack <int> st;
        for(int i = n-1; i>=0; i--)
        {
            if(st.empty())
            {
                ans[i] = prices[i];
            }
            else
            {
                if(prices[i] >= st.top())
                {
                    ans[i] = prices[i] - st.top();
                }
                else
                {
                    while(!st.empty() && st.top() > prices[i])
                    {
                        st.pop();
                    }
                    if(st.empty())
                    {
                        ans[i] = prices[i];
                    }
                    else
                    {
                        ans[i] = prices[i] - st.top();
                    }
                }
            }
            st.push(prices[i]);
        }
        return ans;
    }
};