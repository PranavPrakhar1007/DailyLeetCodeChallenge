class Solution {
public:
    typedef long long ll;
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        ll dp[n+1];
        dp[n] = 0;
        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);
        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for(int i=1;i<n;i++)
        {
            prefixNums[i] = prefixNums[i-1] + nums[i];
        }
        for(int i=1;i<n;i++)
        {
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }
        for(int l = n-1;l>=0;l--)
        {
            ll best = LLONG_MAX;
            ll prefixarrcost = ( l>0 ? prefixCost[l-1] : 0);
            ll remainingcost = prefixCost[n-1] - prefixarrcost;
            for(int r=l;r<n;r++)
            {
                ll subarrcost = prefixCost[r] - prefixarrcost;
                ll currsubarrcost = prefixNums[r]*subarrcost + k*remainingcost;
                best = min(best,currsubarrcost + dp[r+1]); 
            }
            dp[l] = best;
        }
        
        return dp[0];
    }
};