// Problem: Number of Provinces (https://leetcode.com/submissions/detail/2192942594/)
// Runtime: 1 ms | Memory: 19.2 MB

class Solution {
private:
    void dfs(int node, const vector<vector<int>>& isConnected, vector<bool>& visited) {
        visited[node] = true;
        
        for (int j = 0; j < isConnected.size(); ++j) {
            // If city 'node' is connected to city 'j' and 'j' hasn't been visited yet
            if (isConnected[node][j] == 1 && !visited[j]) {
                dfs(j, isConnected, visited);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n, false);
        int provinces = 0;
        
        for (int i = 0; i < n; ++i) {
            // If the city hasn't been visited, it means we found a new province
            if (!visited[i]) {
                provinces++;
                dfs(i, isConnected, visited);
            }
        }
        
        return provinces;
    }
};