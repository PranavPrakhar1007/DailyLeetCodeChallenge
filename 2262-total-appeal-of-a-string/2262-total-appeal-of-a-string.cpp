class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        long long res = 0;
        vector<int> lastch(26,-1);
        for(int i=0;i<n;i++)
        {
            int ch = s[i] - 'a';
            res+= 1LL * (i - lastch[ch]) * (n-i);
            lastch[ch] = i;
        } 
        return res;
    }
};