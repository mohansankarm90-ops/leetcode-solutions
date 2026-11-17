// Problem: Nearest Exit from Entrance in Maze (https://leetcode.com/submissions/detail/2197782924/)
// Runtime: 54 ms | Memory: 46.7 MB

class Solution 
{
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size();
        int n = maze[0].size();
        queue<vector<int>> q;
        q.push({entrance[0], entrance[1], 0});
        maze[entrance[0]][entrance[1]] = '+';
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};        
        while (!q.empty()) 
        {
            auto curr = q.front();
            q.pop();
            int r = curr[0];
            int c = curr[1];
            int steps = curr[2];
            for (int i = 0; i < 4; i++) 
            {
                int nr = r + dr[i];
                int nc = c + dc[i];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && maze[nr][nc] == '.') 
                {
                    if (nr == 0 || nr == m - 1 || nc == 0 || nc == n - 1)
                    {
                        return steps + 1;
                    }
                    maze[nr][nc] = '+';
                    q.push({nr, nc, steps + 1});
                }
            }
        }
        return -1;
    }
};