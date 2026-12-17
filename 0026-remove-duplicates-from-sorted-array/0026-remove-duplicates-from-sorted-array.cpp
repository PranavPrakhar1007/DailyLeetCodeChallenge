class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()==1) return 1;
        int j = 0;
        int i = 0;
       while(i<nums.size() && j<nums.size())
       {
            
            while(j<nums.size() && nums[i]==nums[j])
            {
                j++;
            }
            if(j<nums.size())
            {
            i++;
            swap(nums[i],nums[j]);
            j++;
            }
       } 
       return i+1;
    }
};