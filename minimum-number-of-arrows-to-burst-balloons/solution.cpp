// Problem: Minimum Number of Arrows to Burst Balloons (https://leetcode.com/submissions/detail/2212103602/)
// Runtime: 43 ms | Memory: 93.8 MB

class Solution {
public:
    int findMinArrowShots(std::vector<std::vector<int>>& points) {
        std::sort(points.begin(), points.end(),
                  [](const std::vector<int>& a, const std::vector<int>& b) {
                      return a[1] < b[1];
                  });

        int arrows = 1;
        long long arrowX = points[0][1];

        for (size_t i = 1; i < points.size(); ++i) {
            if (static_cast<long long>(points[i][0]) > arrowX) {
                ++arrows;
                arrowX = points[i][1];
            }
        }

        return arrows;
    }
};