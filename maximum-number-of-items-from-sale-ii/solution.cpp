// Problem: Maximum Number of Items From Sale II (https://leetcode.com/submissions/detail/2205045436/)
// Runtime: 34 ms | Memory: 273.4 MB

class Solution 
{
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) 
    {
        int n = static_cast<int>(items.size());
        long long min_price = LLONG_MAX;
        int max_factor = 0;

        for (const auto& item : items) 
        {
            max_factor = max(max_factor, item[0]);
            min_price = min(min_price, static_cast<long long>(item[1]));
        }

        
        vector<long long> factor_cnt(max_factor + 1, 0);
        for (const auto& item : items) 
        {
            factor_cnt[item[0]]++;
        }

        vector<long long> multiples_cnt = factor_cnt;
        for (int f = 1; f <= max_factor; ++f) 
        {
            for (int m = 2 * f; m <= max_factor; m += f) 
            {
                multiples_cnt[f] += factor_cnt[m];
            }
        }

        map<long long, long long> price_to_copies;
        for (const auto& item : items) 
        {
            int f = item[0];
            long long price = item[1];
            long long gain = multiples_cnt[f] - 1;
            if (gain > 0 && price <= 2LL * min_price) 
            {
                price_to_copies[price] += gain;
            }
        }

        long long rem_budget = budget;
        long long total_items = 0;

        for (const auto& [price, available] : price_to_copies) 
        {
            if (rem_budget < price) break;
            long long buy = min(available, rem_budget / price);
            total_items += 2LL * buy;
            rem_budget -= buy * price;
        }

        total_items += rem_budget / min_price;
        return static_cast<int>(total_items);
    }
};