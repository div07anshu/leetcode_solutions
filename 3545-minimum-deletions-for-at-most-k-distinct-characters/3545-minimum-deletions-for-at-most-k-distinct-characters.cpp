class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        set<char> st;

        for (auto x : s) {
            hash[x - 'a']++;
            st.insert(x);
        }

        sort(begin(hash), end(hash));

        int ops = 0;
        int req = st.size() - k;

        for (int i = 0; i < 26 && req > 0; i++) {
            if (hash[i] != 0) {
                ops += hash[i];
                req--;
            }
        }

        return ops;
    }
};