class Solution {
public:
    string removeStars(string s) {
        stack<int> st;

        for(int i = 0 ; i<s.length(); i++)
        {
            if(s[i] == '*' and !st.empty())
            {
                st.pop();
            }
            else st.push(s[i]);
        }

        s.clear();
        while(!st.empty())
        {
            s.push_back(st.top());
            st.pop();
        }

        reverse(s.begin(),s.end());

        return s;

    }
};