// Problem: Rotting Oranges (https://leetcode.com/submissions/detail/2198563159/)
// Runtime: 0 ms | Memory: 16.8 MB

class Solution {
public:
    int orangesRotting(std::vector<std::vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        std::queue<std::pair<int, int>> q;
        int freshCount = 0;

        // Step 1: Initialize the queue with all initial rotten oranges
        // and count the total number of fresh oranges.
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                } else if (grid[r][c] == 1) {
                    freshCount++;
                }
            }
        }

        // If there are no fresh oranges to begin with, 0 minutes have elapsed.
        if (freshCount == 0) return 0;

        int minutes = 0;
        int dRow[] = {-1, 0, 1, 0};
        int dCol[] = {0, 1, 0, -1};

        // Step 2: Perform BFS layer by layer (each layer represents 1 minute)
        while (!q.empty()) {
            int size = q.size();
            bool rottedAny = false;

            for (int i = 0; i < size; ++i) {
                auto [r, c] = q.front();
                q.pop();

                // Check all 4 adjacent directions
                for (int d = 0; d < 4; ++d) {
                    int nextR = r + dRow[d];
                    int nextC = c + dCol[d];

                    // If the adjacent cell has a fresh orange, make it rotten
                    if (nextR >= 0 && nextR < m && nextC >= 0 && nextC < n && grid[nextR][nextC] == 1) {
                        grid[nextR][nextC] = 2;
                        q.push({nextR, nextC});
                        freshCount--;
                        rottedAny = true;
                    }
                }
            }

            if (rottedAny) {
                minutes++;
            }
        }

        // Step 3: If all fresh oranges have rotted, return minutes, otherwise return -1.
        return freshCount == 0 ? minutes : -1;
    }
};