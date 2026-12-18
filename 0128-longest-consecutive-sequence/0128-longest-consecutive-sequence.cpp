class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        int longest = 1;
        unordered_set<int> st(nums.begin(),nums.end());
        for(auto it : st)
        {
            int cnt=1;
            int x = it;
            if(st.find(x-1) == st.end())
            {
                while(st.find(x+1)!=st.end())
                {
                    cnt++;
                    x++;
                }
                longest = max(cnt,longest);
            }
            
        }
        return longest;
    }
};