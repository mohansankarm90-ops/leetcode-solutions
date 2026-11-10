// Problem: Number of Provinces (https://leetcode.com/submissions/detail/2192943324/)
// Runtime: 1 ms | Memory: 19.7 MB

class Solution
{
public:
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        vector<bool> visited (isConnected.size(), false);
        int num_prov=0;
        for(int i = 0; i < isConnected.size(); i++){
            if (visited[i]) continue;
            num_prov+=1;
            stack<int> s;
            s.push(i);
            visited[i]=true;
            while (!s.empty())
            {
                int cur = s.top();
                s.pop();
                for(int j=0; j < isConnected.size();j++)
                {
                    if (isConnected[cur][j] && (!visited[j]))
                    {
                        s.push(j);
                        visited[j]=true;
                    }
                }
            }
        }
        return num_prov;
    }
};