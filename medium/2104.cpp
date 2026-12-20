class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return sumOf(nums, true) - sumOf(nums, false);
    }

private:
    // Adds up the max (wantMax = true) or min (wantMax = false) of every subarray
    long long sumOf(vector<int>& nums, bool wantMax) {
        int n = nums.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // left[i]: how far nums[i] can reach to the left and still be the max/min
        for (int i = 0; i < n; i++) {
            while (!st.empty() && (wantMax ? nums[st.top()] < nums[i] : nums[st.top()] > nums[i]))
                st.pop();
            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // right[i]: how far nums[i] can reach to the right (<= handles duplicates)
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && (wantMax ? nums[st.top()] <= nums[i] : nums[st.top()] >= nums[i]))
                st.pop();
            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        // Each element counts once for every subarray it is the max/min of
        long long total = 0;
        for (int i = 0; i < n; i++)
            total += (long long)nums[i] * left[i] * right[i];
        return total;
    }
};
