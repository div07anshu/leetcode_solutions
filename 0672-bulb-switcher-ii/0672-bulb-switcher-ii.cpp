class Solution {
public:
    int flipLights(int n, int presses) {
        set<vector<int>> st;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);
            if (cnt > presses || (cnt % 2) != (presses % 2)) continue;

            vector<int> v;
            for (int i = 0; i < min(n, 3); i++) {
                int x = 1;
                x ^= (mask & 1);
                x ^= ((mask >> 1) & 1) && (i % 2);
                x ^= ((mask >> 2) & 1) && (i % 2 == 0);
                x ^= ((mask >> 3) & 1) && (i % 3 == 0);
                v.push_back(x);
            }
            st.insert(v);
        }

        return st.size();
    }
};