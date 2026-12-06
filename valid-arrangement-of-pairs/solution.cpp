// Problem: Valid Arrangement of Pairs (https://leetcode.com/submissions/detail/2210519523/)
// Runtime: 2385 ms | Memory: 352.2 MB

class Solution 
{
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) 
    {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;

        for (const auto& p : pairs) 
        {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }

        int start = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                start = node;
                break;
            }
        }

        vector<vector<int>> ans;
        auto dfs = [&](auto& self, int u) -> void 
        {
            while (!adj[u].empty()) 
            {
                int v = adj[u].back();
                adj[u].pop_back();
                self(self, v);
                ans.push_back({u, v});
            }
        };
        dfs(dfs, start);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};