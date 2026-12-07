// Problem: Non-overlapping Intervals (https://leetcode.com/submissions/detail/2211266021/)
// Runtime: 54 ms | Memory: 93.8 MB

class Solution 
{
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) 
    {
        if (intervals.empty()) return 0;
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) 
        {
            return a[1] < b[1];
        });

        int removals = 0;
        int prevEnd = intervals[0][1];
        for (size_t i = 1; i < intervals.size(); ++i) 
        {
            if (intervals[i][0] < prevEnd) 
            {
                removals++;
            }
            else 
            {
                prevEnd = intervals[i][1];
            }
        }
        return removals;
    }
};