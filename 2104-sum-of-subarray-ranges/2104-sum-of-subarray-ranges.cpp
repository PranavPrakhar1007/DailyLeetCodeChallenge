class Solution {
public:
    typedef long long ll;
    vector<int> getNSL(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> result(n) ;
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            if(st.empty()) result[i] = -1;
            else
            {
                while(!st.empty() && nums[st.top()]>= nums[i]) st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }
    vector<int> getNSR(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> result(n) ;
        stack<int> st;
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty()) result[i] = n;
            else
            {
                while(!st.empty() && nums[st.top()]> nums[i]) st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }
    vector<int> getNGR(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> result(n) ;
        stack<int> st;
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty()) result[i] = n;
            else
            {
                while(!st.empty() && nums[st.top()]< nums[i]) st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }
    vector<int> getNGL(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> result(n) ;
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            if(st.empty()) result[i] = -1;
            else
            {
                while(!st.empty() && nums[st.top()]<= nums[i]) st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }
    ll subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> NSL = getNSL(nums);
        vector<int> NSR= getNSR(nums);
        vector<int> NGL= getNGL(nums);
        vector<int> NGR= getNGR(nums);
        ll mintotalways = 0;
        ll maxtotalways = 0;
        for(int i=0;i<n;i++)
        {
            mintotalways += (ll)nums[i]*(i-NSL[i])*(NSR[i]-i);
            maxtotalways += (ll)nums[i]*(i-NGL[i])*(NGR[i]-i);
        }
        return maxtotalways - mintotalways;
    }
};