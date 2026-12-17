class Solution {
    int countWithDiff(vector<int>& nums, int start, long long d, bool k) {
        int n = nums.size();
        int len = 1;
        long long a = nums[start];

        for (int step = 1; start + step < n; step++) {
            long long expected = a + 1LL * step * d;
            if (nums[start + step] == expected) {
                len++;
            } else if (k) {
                k = false;
                len++;
            } else {
                break;
            }
        }
        return len;
    }

public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        int maxLen = 2;

        int i = 0;
        while (i < n - 1) {
            long long d = 1LL * nums[i + 1] - nums[i];

            // 1. Find the end of the pure run with difference d
            int j = i + 1;
            while (j + 1 < n && 1LL * nums[j + 1] - nums[j] == d) {
                j++;
            }
            int pureLen = j - i + 1;
            maxLen = max(maxLen, pureLen); // <-- Fixes all-equal / full-array runs

            // 2. Extend pure run by 1 on the left (replacing nums[i - 1])
            if (i > 0) {
                maxLen = max(maxLen, pureLen + 1);
            }

            // 3. Extend pure run on the right and bridge across nums[j + 1]
            if (j + 1 < n) {
                maxLen = max(maxLen, countWithDiff(nums, i, d, true));
            }

            // 4. Bridge across nums[j] itself (e.g., [2, 99, 6, 8, 10])
            if (j - 1 >= 0 && j + 1 < n) {
                long long span = 1LL * nums[j + 1] - nums[j - 1];
                if (span % 2 == 0) {
                    maxLen = max(maxLen, countWithDiff(nums, j - 1, span / 2, true));
                }
            }

            i = j;
        }

        return maxLen;
    }
};
