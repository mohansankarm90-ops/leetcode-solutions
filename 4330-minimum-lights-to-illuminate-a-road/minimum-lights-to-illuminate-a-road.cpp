class Solution
{
public:
    int minLights(vector<int>& lights)
    {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n + 1, 0);
        vector<int> maxReach(n, -1);

        for (int i = 0; i < n; ++i)
        {
            if (lights[i] > 0)
            {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                maxReach[l] = max(maxReach[l], r);
            }
        }

        int curReach = -1;
        for (int i = 0; i < n; ++i)
        {
            curReach = max(curReach, maxReach[i]);
            maxReach[i] = curReach;
        }

        int added = 0;
        int i = 0;

        while (i < n)
        {
            if (maxReach[i] >= i)
            {
                i = maxReach[i] + 1;
            }
            else
            {
                ++added;
                int bulb = min(n - 1, i + 1);
                int coveredUntil = min(n - 1, bulb + 1);
                int nextI = coveredUntil + 1;
                while (i <= coveredUntil && i < n)
                {
                    if (maxReach[i] >= nextI)
                    {
                        nextI = maxReach[i] + 1;
                    }
                    ++i;
                }
                i = max(i, nextI);
            }
        }

        return added;
    }
};