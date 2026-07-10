class Solution {
public:
    string decodeString(string s) {
        int n = s.length();

        stack<string> str;
        stack<int> numb;
        string curr = "";

        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int num = 0;
                while (i < n and isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }
                numb.push(num);
                i--;
            }

            else if(s[i] == '[')
            {
                str.push(curr);
                curr = "";
            }

            else if(s[i] == ']')
            {
                string temp = curr;
                curr = str.top();
                
                int x = numb.top();
                for(int j = 0; j < x; j++) {
                    curr += temp;
                }
                str.pop();
                numb.pop();
            }
            else {
                curr += s[i];
            }
        }

        return curr;
    }
};