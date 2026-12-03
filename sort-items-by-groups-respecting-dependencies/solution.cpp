// Problem: Sort Items by Groups Respecting Dependencies (https://leetcode.com/submissions/detail/2208618177/)
// Runtime: 65 ms | Memory: 58.2 MB

class Solution 
{
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) 
    {
        int nextGroupId = m;
        for (int i = 0; i < n; ++i) 
        {
            if (group[i] == -1) 
            {
                group[i] = nextGroupId++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemInDegree(n, 0);

        vector<unordered_set<int>> groupGraphSet(nextGroupId);
        vector<int> groupInDegree(nextGroupId, 0);

        for (int curr = 0; curr < n; ++curr) 
        {
            int gCurr = group[curr];
            for (int prev : beforeItems[curr]) 
            {
                itemGraph[prev].push_back(curr);
                itemInDegree[curr]++;       
                int gPrev = group[prev];
                if (gPrev != gCurr && groupGraphSet[gPrev].insert(gCurr).second) {
                    groupInDegree[gCurr]++;
                }
            }
        }

        auto topoSort = [](int numNodes, const auto& adj, vector<int> inDegree) -> vector<int> 
        {
            queue<int> q;
            for (int i = 0; i < numNodes; ++i) 
            {
                if (inDegree[i] == 0) 
                {
                    q.push(i);
                }
            }

            vector<int> order;
            order.reserve(numNodes);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                order.push_back(u);

                for (int v : adj[u]) 
                {
                    if (--inDegree[v] == 0) 
                    {
                        q.push(v);
                    }
                }
            }

            return (static_cast<int>(order.size()) == numNodes) ? order : vector<int>{};
        };

        vector<int> sortedItems = topoSort(n, itemGraph, itemInDegree);
        if (sortedItems.empty()) 
        {
            return {};
        }

        vector<vector<int>> groupAdj(nextGroupId);
        for (int g = 0; g < nextGroupId; ++g) 
        {
            groupAdj[g].assign(groupGraphSet[g].begin(), groupGraphSet[g].end());
        }

        vector<int> sortedGroups = topoSort(nextGroupId, groupAdj, groupInDegree);
        if (sortedGroups.empty()) 
        {
            return {};
        }


        vector<vector<int>> itemsInGroup(nextGroupId);
        for (int item : sortedItems) 
        {
            itemsInGroup[group[item]].push_back(item);
        }
        vector<int> ans;
        ans.reserve(n);
        for (int g : sortedGroups) 
        {
            for (int item : itemsInGroup[g]) 
            {
                ans.push_back(item);
            }
        }

        return ans;
    }
};