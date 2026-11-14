// Problem: Reorder Routes to Make All Paths Lead to the City Zero (https://leetcode.com/submissions/detail/2195935581/)
// Runtime: 112 ms | Memory: 104.7 MB

class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int, int>>> adj(n);
        
        for (const auto& conn : connections) {
            int u = conn[0], v = conn[1];
            adj[u].push_back({v, 1}); 
            adj[v].push_back({u, 0}); 
        }
        
        int changes = 0;
        vector<bool> visited(n, false);
        queue<int> q;
        
        q.push(0);
        visited[0] = true;
        
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            
            for (auto& neighbor : adj[curr]) {
                int nextNode = neighbor.first;
                int cost = neighbor.second;
                
                if (!visited[nextNode]) {
                    visited[nextNode] = true;
                    changes += cost; 
                    q.push(nextNode);
                }
            }
        }
        
        return changes;
    }
};