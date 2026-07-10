class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> q;
        queue<int> r;
        queue<int> d;

        for (int i = 0; i<senate.length() ; i++) {
            q.push(i);
            if (senate[i] == 'R')
                r.push(i);
            else
                d.push(i);
        }

        while (d.size() > 0 && r.size() > 0) {
            if (senate[q.front()] == 'X') {
                q.pop();
                continue;
            }

            if (senate[q.front()] == 'R') {
                senate[d.front()] = 'X';
                d.pop();

                int x1 = r.front();
                r.pop();
                r.push(x1);

                int x2 = q.front();
                q.pop();
                q.push(x1);
            } else {
                senate[r.front()] = 'X';
                r.pop();

                int x1 = d.front();
                d.pop();
                d.push(x1);

                int x2 = q.front();
                q.pop();
                q.push(x1);
            }
        }

        return (d.size() > r.size()) ? "Dire" : "Radiant";
    }
};