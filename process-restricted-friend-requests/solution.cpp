// Problem: Process Restricted Friend Requests (https://leetcode.com/submissions/detail/2205913178/)
// Runtime: 136 ms | Memory: 26.2 MB

class Solution 
{
    vector<int> parent, rank;

    int find(int x) 
    {
        if (parent[x] != x) 
        {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int a, int b) 
    {
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (rank[a] < rank[b]) swap(a, b);
        parent[b] = a;
        if (rank[a] == rank[b]) rank[a]++;
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) 
        {
            int pu = find(req[0]);
            int pv = find(req[1]);

            if (pu == pv) 
            {
                ans.push_back(true);
                continue;
            }

            bool allowed = true;
            for (const auto& r : restrictions) 
            {
                int px = find(r[0]);
                int py = find(r[1]);

                if ((px == pu && py == pv) || (px == pv && py == pu)) 
                {
                    allowed = false;
                    break;
                }
            }
            if (allowed) 
            {
                unite(pu, pv);
                ans.push_back(true);
            } 
            else 
            {
                ans.push_back(false);
            }
        }
        return ans;
    }
};