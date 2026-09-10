// Problem: Unique Number of Occurrences (https://leetcode.com/submissions/detail/2137667567/)
// Runtime: 3 ms | Memory: 13 MB

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int count[2001] = {0};
        int freq[1001] = {0};

        for(int x: arr)
        {
            count[x+1000]++;
        }
        for(int i=0;i<2001;i++)
        {
            if(count[i]>0)
            {
                if(freq[count[i]]>0) return false;
                freq[count[i]] = 1;
            }
        }
        return true;
    }
};