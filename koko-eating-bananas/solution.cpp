// Problem: Koko Eating Bananas (https://leetcode.com/submissions/detail/2203035903/)
// Runtime: 5 ms | Memory: 23.1 MB

class Solution 
{
private:
    long long hoursNeeded(const vector<int>& piles, int k) 
    {
        long long totalHours = 0;
        for (int p : piles) 
        {
            totalHours += (static_cast<long long>(p) + k - 1) / k;
        }
        return totalHours;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) 
    {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right;

        while (left <= right) 
        {
            int mid = left + (right - left) / 2;
            if (hoursNeeded(piles, mid) <= h) 
            {
                ans = mid;
                right = mid - 1; // Try a slower speed
            } 
            else 
            {
                left = mid + 1;  // Need a faster speed
            }
        }
        return ans;
    }
};