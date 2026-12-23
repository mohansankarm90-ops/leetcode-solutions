class Solution 
{
public:
    long long appealSum(const string& s) 
    {
        int last[26];
        fill_n(last, 26, -1);

        const int n = static_cast<int>(s.size());
        long long ans = 0;
        for (int i = 0; i < n; ++i) 
        {
            const int c = static_cast<unsigned char>(s[i]) - 'a';
            ans += static_cast<long long>(n - i) * (i - last[c]);
            last[c] = i;
        }
        return ans;
    }
};