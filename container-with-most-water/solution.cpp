// Problem: Container With Most Water (https://leetcode.com/submissions/detail/2174386244/)
// Runtime: 1 ms | Memory: 62.9 MB

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int max_water = 0;

        while (left < right) {
            int current_height = min(height[left], height[right]);
            int current_width = right - left;
            int current_area = current_height * current_width;

            max_water = max(max_water, current_area);

            if (height[left] < height[right]) 
            {
                left++;
            } else 
            {
                right--;
            }
        }

        return max_water;
    }
};