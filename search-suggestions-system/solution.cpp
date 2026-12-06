// Problem: Search Suggestions System (https://leetcode.com/submissions/detail/2210520668/)
// Runtime: 9 ms | Memory: 29.5 MB

class Solution 
{
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) 
    {
        sort(products.begin(), products.end());
        
        vector<vector<string>> result;
        string prefix;
        int n = static_cast<int>(products.size());
        auto it = products.begin();
        
        for (char c : searchWord) 
        {
            prefix.push_back(c);
            it = lower_bound(it, products.end(), prefix);
            
            vector<string> suggestions;
            int idx = static_cast<int>(it - products.begin());
            for (int i = idx; i < min(n, idx + 3); ++i) 
            {
                if (products[i].compare(0, prefix.size(), prefix) == 0) 
                {
                    suggestions.push_back(products[i]);
                } 
                else 
                {
                    break;
                }
            }
            result.push_back(move(suggestions));
        }
        return result;
    }
};