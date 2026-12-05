// Problem: Resulting String After Adjacent Removals (https://leetcode.com/submissions/detail/2209781533/)
// Runtime: 55 ms | Memory: 50 MB

class Solution 
{
public:
    string resultingString(string s) 
    {
        string st;
        st.reserve(s.size());

        for (char ch : s) 
        {
            if (!st.empty()) 
            {
                int diff = abs(st.back() - ch);
                if (diff == 1 || diff == 25) 
                {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }

        return st;
    }
};