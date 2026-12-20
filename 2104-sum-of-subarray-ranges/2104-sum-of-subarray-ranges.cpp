class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        stack<int> st;

        // 1. Subtract sum of subarray minimums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.top()] >= nums[i])) {
                int mid = st.top();
                st.pop();
                long long left = mid - (st.empty() ? -1 : st.top());
                long long right = i - mid;
                total -= 1LL * nums[mid] * left * right;
            }
            st.push(i);
        }

        while (!st.empty()) st.pop(); // clear sentinel

        // 2. Add sum of subarray maximums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.top()] <= nums[i])) {
                int mid = st.top();
                st.pop();
                long long left = mid - (st.empty() ? -1 : st.top());
                long long right = i - mid;
                total += 1LL * nums[mid] * left * right;
            }
            st.push(i);
        }

        return total;
    }
};