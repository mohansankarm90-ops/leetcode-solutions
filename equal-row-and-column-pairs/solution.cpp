// Problem: Equal Row and Column Pairs (https://leetcode.com/submissions/detail/2180203527/)
// Runtime: 9 ms | Memory: 31.1 MB

class Solution {
public:
    int equalPairs(std::vector<std::vector<int>>& grid) {
        int n = grid.size();
        std::map<std::vector<int>, int> rowCount;
        
        // Store the frequency of each row
        for (int i = 0; i < n; ++i) {
            rowCount[grid[i]]++;
        }
        
        int totalPairs = 0;
        
        // Construct each column and check if it exists in the row map
        for (int j = 0; j < n; ++j) {
            std::vector<int> col(n);
            for (int i = 0; i < n; ++i) {
                col[i] = grid[i][j];
            }
            // If the column vector matches any rows, add its frequency
            if (rowCount.find(col) != rowCount.end()) {
                totalPairs += rowCount[col];
            }
        }
        
        return totalPairs;
    }
};