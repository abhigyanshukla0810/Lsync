class Solution {
public:
    bool detectCapitalUse(string word) {
        int sum = 0;
        int n = word.size();
        for(char x : word)
        {
            if(x - 'A' <= 25 && x - 'A' >= 0) sum++;
        }
        if(sum == n || sum == 0) return true;
        if(sum == 1 && (word[0] - 'A' <= 25)) return true;
        return false;
    }
};