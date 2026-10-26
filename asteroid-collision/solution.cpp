// Problem: Asteroid Collision (https://leetcode.com/submissions/detail/2182007428/)
// Runtime: 1 ms | Memory: 21.3 MB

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