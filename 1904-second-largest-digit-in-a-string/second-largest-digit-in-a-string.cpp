class Solution {
public:
    int secondHighest(string s) {
        // set<int> st;
        // for(char x : s)
        // {
        //     if(x >= '0' && x <= '9')
        //     {
        //         st.insert(x-'0');
        //     }
        // }
        // int i = 1;
        // int ans = -1;
        // for(auto it : st)
        // {
        //     if(i == st.size()-1)
        //     {
        //         ans = it;
        //     }
        //     i++;
        // }
        int largest = -1, slargest = -1;
        for(char x : s)
        {
            if(x >= '0' && x <= '9')
            {
                int y = x-'0';
                if(y > largest)
                {
                    slargest = largest;
                    largest = y;
                }
                else if(y > slargest && y < largest) slargest = y; 
            }
        }
        return slargest;

    }
};