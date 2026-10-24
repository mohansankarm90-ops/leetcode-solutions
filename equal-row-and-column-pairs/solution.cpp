// Problem: Equal Row and Column Pairs (https://leetcode.com/submissions/detail/2180204551/)
// Runtime: 10 ms | Memory: 31.4 MB

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        map<vector<int>, int> rowCount;
        for (int i = 0; i < n; ++i) {
            rowCount[grid[i]]++;
        }
        
        int totalPairs = 0;
     
        for (int j = 0; j < n; ++j) {
            vector<int> col(n);
            for (int i = 0; i < n; ++i) {
                col[i] = grid[i][j];
            }
            
            if (rowCount.find(col) != rowCount.end()) {
                totalPairs += rowCount[col];
            }
        }
        
        return totalPairs;
    }
};