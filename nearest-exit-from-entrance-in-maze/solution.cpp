// Problem: Nearest Exit from Entrance in Maze (https://leetcode.com/submissions/detail/2197783161/)
// Runtime: 9 ms | Memory: 36 MB

class Solution {
public:
    int dr[5]={1,0,-1,0,1};
    int nearestExit(vector<vector<char>>& maze, vector<int>& e) {
        queue<pair<int,int>> q;
        q.push({e[0],e[1]});
        bool visit[101][101]={};
        visit[e[0]][e[1]]=true;
        int res=0;
        while(!q.empty()){
            int x=q.size();
            while(x--){
                auto curr=q.front();q.pop();
                if(res){
                    if(curr.first==0 || curr.second==0 || curr.first==maze.size()-1 || curr.second==maze[0].size()-1)
                    return res;
                }
                for(int i=0;i<4;i++){
                    int ni=curr.first+dr[i];
                    int nj=curr.second+dr[i+1];
                    if(ni>=0 && nj>=0 && ni<maze.size() && nj<maze[0].size() && !visit[ni][nj] && maze[ni][nj]=='.'){
                        visit[ni][nj]=true;
                        q.push({ni,nj});
                    }
                }
            }
            res++;
        }
        return -1;
    }
};