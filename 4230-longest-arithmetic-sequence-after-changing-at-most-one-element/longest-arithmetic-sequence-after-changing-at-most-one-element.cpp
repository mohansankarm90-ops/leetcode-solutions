class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<int> leftLen(n, 1), rightLen(n, 1);
        leftLen[1] = 2;
        for (int i = 2; i < n; ++i) {
            long long d1 = static_cast<long long>(nums[i - 1]) - nums[i - 2];
            long long d2 = static_cast<long long>(nums[i]) - nums[i - 1];
            leftLen[i] = (d1 == d2) ? (leftLen[i - 1] + 1) : 2;
        }

        rightLen[n - 2] = 2;
        for (int i = n - 3; i >= 0; --i) {
            long long d1 = static_cast<long long>(nums[i + 1]) - nums[i];
            long long d2 = static_cast<long long>(nums[i + 2]) - nums[i + 1];
            rightLen[i] = (d1 == d2) ? (rightLen[i + 1] + 1) : 2;
        }

        int ans = 2;
        for (int i = 0; i < n; ++i) 
        {
            ans = max(ans, leftLen[i]);
            ans = max(ans, rightLen[i]);

            if (i > 0) 
            {
                ans = max(ans, leftLen[i - 1] + 1);
            }
            if (i + 1 < n) 
            {
                ans = max(ans, rightLen[i + 1] + 1);
            }

            if (i > 0 && i + 1 < n) 
            {
                long long diff = static_cast<long long>(nums[i + 1]) - nums[i - 1];
                if (diff % 2 == 0) 
                {
                    long long d = diff / 2;
                    int lCount = 1;
                    if (i >= 2 && static_cast<long long>(nums[i - 1]) - nums[i - 2] == d) 
                    {
                        lCount = leftLen[i - 1];
                    }
                    int rCount = 1;
                    if (i + 2 < n && static_cast<long long>(nums[i + 2]) - nums[i + 1] == d) 
                    {
                        rCount = rightLen[i + 1];
                    }
                    ans = max(ans, lCount + rCount + 1);
                }
            }
        }
        return ans;
    }
};