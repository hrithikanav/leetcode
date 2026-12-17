class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;   // any 1 or 2 numbers are already arithmetic

        // L[i]: longest arithmetic run ending at i
        vector<int> L(n, 1), R(n, 1);
        L[1] = 2;
        for (int i = 2; i < n; i++) {
            if ((long long)nums[i] - nums[i-1] == (long long)nums[i-1] - nums[i-2])
                L[i] = L[i-1] + 1;
            else
                L[i] = 2;
        }

        // R[i]: longest arithmetic run starting at i
        R[n-2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if ((long long)nums[i+1] - nums[i] == (long long)nums[i+2] - nums[i+1])
                R[i] = R[i+1] + 1;
            else
                R[i] = 2;
        }

        int best = 0;

        // Case A: extend any run by changing the number next to it
        for (int i = 0; i < n; i++) {
            best = max(best, min(n, L[i] + 1));
            best = max(best, min(n, R[i] + 1));
        }

        // Case B: change nums[i] to join the runs on its left and right
        for (int i = 1; i < n - 1; i++) {
            long long gap = (long long)nums[i+1] - nums[i-1];
            if (gap % 2 != 0) continue;          // new value must be an integer
            long long d = gap / 2;

            int len = 3;                          // i-1, i, i+1
            if (i - 2 >= 0 && (long long)nums[i-1] - nums[i-2] == d)
                len += L[i-1] - 1;                // add the left run
            if (i + 2 < n && (long long)nums[i+2] - nums[i+1] == d)
                len += R[i+1] - 1;                // add the right run

            best = max(best, len);
        }

        return best;
    }
};
