class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int> st;

        for(int i = 0 ; i<n ; i++)
        {
            if(st.empty()) st.push(asteroids[i]);
            else if(st.top() > 0 and asteroids[i]<0)
            {
                if(abs(asteroids[i]) > st.top())
                {
                    st.pop();
                    i--;
                }
                else if(abs(asteroids[i]) == st.top())
                {
                    st.pop();
                }
            }
            else
            {
                st.push(asteroids[i]);
            }
        }

        asteroids.clear();
        while(!st.empty())
        {
            asteroids.push_back(st.top());
            st.pop();
        }

        reverse(asteroids.begin(),asteroids.end());

        return asteroids;
    }
};