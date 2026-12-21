class Solution 
{
public:
    bool possiblyEquals(string s1, string s2) 
    {
        int n = s1.size(), m = s2.size();
        const int OFFSET = 1000;
        const int MAX_DIFF = 2000;
        vector<vector<vector<int8_t>>> memo(
            n + 1, vector<vector<int8_t>>(m + 1, vector<int8_t>(MAX_DIFF + 1, -1)));

        auto getLengths = [](const string& s, int start) 
        {
            vector<pair<int, int>> res; 
            int val = 0;
            for (int k = start; k < (int)s.size() && isdigit(s[k]) && k - start < 3; ++k) 
            {
                val = val * 10 + (s[k] - '0');
                res.push_back({val, k + 1});
            }
            return res;
        };

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool 
        {
            if (i == n && j == m) return diff == 0;
            if (diff < -OFFSET || diff > OFFSET) return false;

            int8_t& state = memo[i][j][diff + OFFSET];
            if (state != -1) return state;

            bool ans = false;

            if (i < n && isdigit(s1[i])) 
            {
                for (auto [val, ni] : getLengths(s1, i)) 
                {
                    if (self(self, ni, j, diff + val)) 
                    {
                        ans = true;
                        break;
                    }
                }
            }
            else if (j < m && isdigit(s2[j])) 
            {
                for (auto [val, nj] : getLengths(s2, j)) 
                {
                    if (self(self, i, nj, diff - val)) 
                    {
                        ans = true;
                        break;
                    }
                }
            }
            else 
            {
                if (diff == 0) 
                {
                    if (i < n && j < m && s1[i] == s2[j]) 
                    {
                        ans = self(self, i + 1, j + 1, 0);
                    }
                } 
                else if (diff > 0) 
                {
                    if (j < m) 
                    {
                        ans = self(self, i, j + 1, diff - 1);
                    }
                } 
                else 
                {
                    if (i < n) 
                    {
                        ans = self(self, i + 1, j, diff + 1);
                    }
                }
            }
            return state = ans ? 1 : 0;
        };

        return dfs(dfs, 0, 0, 0);
    }
};