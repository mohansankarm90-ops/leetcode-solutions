// Problem: Smallest String With Swaps (https://leetcode.com/submissions/detail/2207752890/)
// Runtime: 35 ms | Memory: 55.7 MB

class Solution {
private:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);
        if (rootA == rootB) return;

        if (rank[rootA] < rank[rootB]) {
            parent[rootA] = rootB;
        } else if (rank[rootA] > rank[rootB]) {
            parent[rootB] = rootA;
        } else {
            parent[rootB] = rootA;
            rank[rootA]++;
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        parent.resize(n);
        rank.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        // Map root -> sorted indices and corresponding characters
        unordered_map<int, vector<int>> compIndices;
        unordered_map<int, vector<char>> compChars;

        for (int i = 0; i < n; ++i) {
            int root = find(i);
            compIndices[root].push_back(i);
            compChars[root].push_back(s[i]);
        }

        for (auto& [root, indices] : compIndices) 
        {
            auto& chars = compChars[root];
            sort(chars.begin(), chars.end());
            for (size_t k = 0; k < indices.size(); ++k) {
                s[indices[k]] = chars[k];
            }
        }

        return s;
    }
};