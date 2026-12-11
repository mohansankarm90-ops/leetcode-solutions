class Solution 
{
public:
    bool canMakeSubsequence(string s, string t) 
    {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) return false;

        int p = 0;
        for (int j = 0; j < m && p < n; ++j) 
        {
            if (s[p] == t[j]) 
            {
                ++p;
            }
        }
        if (p == n) return true;

        vector<int> pref(n, -1);
        int tIdx = 0;
        for (int i = 0; i < n; ++i) 
        {
            while (tIdx < m && t[tIdx] != s[i]) 
            {
                ++tIdx;
            }
            if (tIdx == m) break;
            pref[i] = tIdx;
            ++tIdx;
        }

        vector<int> suff(n, -1);
        tIdx = m - 1;
        for (int i = n - 1; i >= 0; --i) 
        {
            while (tIdx >= 0 && t[tIdx] != s[i]) 
            {
                --tIdx;
            }
            if (tIdx < 0) break;
            suff[i] = tIdx;
            --tIdx;
        }
            for (int i = 0; i < n; ++i) 
            {
            int leftEnd = -1;
            if (i > 0) 
            {
                if (pref[i - 1] == -1) continue;
                leftEnd = pref[i - 1];
            }

            int rightStart = m;
            if (i + 1 < n) 
            {
                if (suff[i + 1] == -1) continue;
                rightStart = suff[i + 1];
            }

            if (rightStart - leftEnd >= 2) 
            {
                return true;
            }
        }
        return false;
    }
};