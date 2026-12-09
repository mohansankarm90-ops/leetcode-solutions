#include <string>
#include <vector>

using namespace std;

class Solution 
{
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) 
    {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(sub.size());
        if (m > n) return false;

        bool canReplace[128][128] = {false};
        for (const auto& pair : mappings) 
        {
            unsigned char oldCh = static_cast<unsigned char>(pair[0]);
            unsigned char newCh = static_cast<unsigned char>(pair[1]);
            canReplace[oldCh][newCh] = true;
        }

        for (int i = 0; i <= n - m; ++i) 
        {
            bool matched = true;
            for (int j = 0; j < m; ++j) 
            {
                unsigned char target = static_cast<unsigned char>(s[i + j]);
                unsigned char source = static_cast<unsigned char>(sub[j]);
                if (target != source && !canReplace[source][target]) 
                {
                    matched = false;
                    break;
                }
            }
            if (matched) return true;
        }
        return false;
    }
};