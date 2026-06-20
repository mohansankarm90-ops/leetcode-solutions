// Problem: Create Grid With Exactly One Path (https://leetcode.com/submissions/detail/2039908712/)
// Runtime: 0 ms | Memory: 12 MB

#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** createGrid(int m, int n, int* returnSize) {
    // m = rows, n = columns
    char** grid = (char**)malloc(m * sizeof(char*));
    if (!grid) return NULL;

    for (int i = 0; i < m; i++) {
        grid[i] = (char*)malloc((n + 1) * sizeof(char));
        if (!grid[i]) {
            for (int k = 0; k < i; k++) free(grid[k]);
            free(grid);
            return NULL;
        }

        for (int j = 0; j < n; j++) {
            // Free cells: first column OR last row -> '.'
            // All others -> '#'
            if (j == 0 || i == m - 1)
                grid[i][j] = '.';
            else
                grid[i][j] = '#';
        }
        grid[i][n] = '\0';  // null-terminate
    }

    *returnSize = m;
    return grid;
}