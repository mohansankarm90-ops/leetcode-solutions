// Problem: Asteroid Collision (https://leetcode.com/submissions/detail/2182007490/)
// Runtime: 0 ms | Memory: 21.6 MB

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        
        for (int ast : asteroids)
         {
            bool destroyed = false;
            while (!st.empty() && st.back() > 0 && ast < 0) 
            {
                if (st.back() < -ast) 
                {
                    st.pop_back();
                    continue; 
                }
                 else if (st.back() == -ast) 
                {
                    st.pop_back();
                }
                destroyed = true;
                break;
            }
            if (!destroyed)
            {
                st.push_back(ast);
            }
        }
        return st;
    }
};