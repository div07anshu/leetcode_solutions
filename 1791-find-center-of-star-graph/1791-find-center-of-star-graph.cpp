class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        int a = e[0][0], b = e[0][1];
        int c = e[1][0], d = e[1][1];

        if (a == c || a == d) {
            return a;
        } else {
            return b;
        }
    }
};