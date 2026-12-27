class Solution {
public:
    int maxLevel(int x, int ft, int st, int t) {
        while(t>0)
        {
            if(x==100) return x;
            if(x < 70 && t >= ft)
            {
                x++;
                t -= ft;
            }
            else if(x>=70 && t >= st)
            {
                x++;
                t -= st;
            }
            else
            {
                break;
            }
        }
        return x;
    }
};