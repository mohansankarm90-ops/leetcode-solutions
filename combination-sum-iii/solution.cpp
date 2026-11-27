// Problem: Combination Sum III (https://leetcode.com/submissions/detail/2204363524/)
// Runtime: 0 ms | Memory: 8.6 MB

class Solution 
{
public:
    void backtrack(int start, int k, int n, vector<int>& current, vector<vector<int>>& ans) 
    {
        if (k == 0 && n == 0) 
        {
            ans.push_back(current);
            return;
        }
        if (k <= 0 || n <= 0) 
        {
            return;
        }
        for (int i = start; i <= 9; ++i) 
        {
            if (i > n) break;              // Remaining sum is too small for i or higher
            if (9 - i + 1 < k) break;      // Not enough numbers left to reach size k
            current.push_back(i);
            backtrack(i + 1, k - 1, n - i, current, ans);
            current.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) 
    {
        vector<vector<int>> ans;
        vector<int> current;
        backtrack(1, k, n, current, ans);
        return ans;
    }
};