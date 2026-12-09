class Solution 
{
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {
        int n = static_cast<int>(temperatures.size());
        vector<int> ans(n, 0);
        stack<int> st; 
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prevIdx = st.top();
                st.pop();
                ans[prevIdx] = i - prevIdx;
            }
            st.push(i);
        }
        return ans;
    }
};