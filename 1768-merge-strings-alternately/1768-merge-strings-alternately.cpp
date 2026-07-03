class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();

        string ans;

        int i = 0;
        int j = 0;
        while (i < n or j < m) {
            if (i < n)
                ans += word1[i];
            if (j < m)
                ans += word2[j];
            i++;
            j++;
        }
        return ans;
    }
};