class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(auto str: words)
        {
            for(int j=0;j<str.length();j++)
            {
                if(i==s.length() || s[i]!=str[j]) return false;
                i++;
            }
            if(i==s.length()) return true;
        }
        return false;
    }
};