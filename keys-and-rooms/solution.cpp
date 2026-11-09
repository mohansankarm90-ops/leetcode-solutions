// Problem: Keys and Rooms (https://leetcode.com/submissions/detail/2192470742/)
// Runtime: 0 ms | Memory: 14.2 MB

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) 
    {
        int n = rooms.size();
        vector<bool> visited(n, false);
        
        // Start DFS traversal from room 0
        dfs(0, rooms, visited);
        
        // Check if all rooms were visited
        for (bool v : visited) 
        {
            if (!v) return false;
        }
        
        return true;
    }
    
private:
    void dfs(int room, const vector<vector<int>>& rooms, vector<bool>& visited) 
    {
        visited[room] = true;
        
        for (int key : rooms[room]) 
        {
            if (!visited[key]) 
            {
                dfs(key, rooms, visited);
            }
        }
    }
};