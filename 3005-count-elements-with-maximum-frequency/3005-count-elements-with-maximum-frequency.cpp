class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> mp;
        int max_count = 0;
        int freq = 0;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
            max_count = max(max_count,mp[nums[i]]);
        }
        for(auto &p : mp)
        {
            if(p.second == max_count)
            freq+=p.second;
        }
        return freq;

    }
};