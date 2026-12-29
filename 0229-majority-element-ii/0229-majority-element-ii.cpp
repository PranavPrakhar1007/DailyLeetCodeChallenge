class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        int el1,el2,cnt1,cnt2;
        cnt1 = cnt2 = 0;
        for(int num : nums)
        {
            if(cnt1 == 0 && num != el2) 
            {
                el1 = num;
                cnt1++;
            }
            else if(cnt2 == 0 && num != el1)
            {
                el2 = num;
                cnt2++;
            }
            else if(num == el1) cnt1++;
            else if(num == el2) cnt2++;
            else
            {
                cnt1--;
                cnt2--;
            }
        }
        cnt1 = 0;
        cnt2 = 0;
        for(int num : nums)
        {
            if(num == el1) cnt1++;
            else if(num == el2) cnt2++;
        }
        if(cnt1 > n/3) ans.push_back(el1);
        if(cnt2 > n/3) ans.push_back(el2);
        return ans;
    }
};