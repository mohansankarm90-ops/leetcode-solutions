// Problem: Evaluate Division (https://leetcode.com/submissions/detail/2197193396/)
// Runtime: 0 ms | Memory: 11.6 MB

class Solution {
private:
    // Helper function for DFS traversal to find the path product
    double dfs(string curr, string target, unordered_map<string, unordered_map<string, double>>& graph, unordered_set<string>& visited, double accumulatedProduct) {
        if (curr == target) return accumulatedProduct;
        visited.insert(curr);
        
        for (auto& neighbor : graph[curr]) {
            string nextNode = neighbor.first;
            double weight = neighbor.second;
            
            if (visited.find(nextNode) == visited.end()) {
                double result = dfs(nextNode, target, graph, visited, accumulatedProduct * weight);
                if (result != -1.0) {
                    return result;
                }
            }
        }
        
        return -1.0;
    }

public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string, unordered_map<string, double>> graph;
        
        // Step 1: Build the graph
        for (int i = 0; i < equations.size(); ++i) {
            string u = equations[i][0];
            string v = equations[i][1];
            double val = values[i];
            
            graph[u][v] = val;
            graph[v][u] = 1.0 / val;
        }
        
        vector<double> results;
        
        // Step 2: Process each query using DFS
        for (const auto& query : queries) {
            string start = query[0];
            string end = query[1];
            
            if (graph.find(start) == graph.end() || graph.find(end) == graph.end()) {
                results.push_back(-1.0);
            } else if (start == end) {
                results.push_back(1.0);
            } else {
                unordered_set<string> visited;
                double ans = dfs(start, end, graph, visited, 1.0);
                results.push_back(ans);
            }
        }
        
        return results;
    }
};