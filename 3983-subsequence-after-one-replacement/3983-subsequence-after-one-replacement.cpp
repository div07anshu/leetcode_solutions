
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        int i = 0; 
        int j = 0; 

        for (int k = 0; k < m; k++) {

            if (j < n && s[j] == t[k]) {
                j++;
            }

            j = max(j, i + 1);

            if (i < n && s[i] == t[k]) {
                i++;
            }
        }

        return j >= n;
    }
};
