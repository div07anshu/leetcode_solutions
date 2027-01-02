class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int, vector<int>, greater<int>> pq;
        set<int> st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {

                int x = s[i] - '0';
                if (!st.count(x)) {
                    pq.push(x);
                }

                st.insert(x);
            }

            if (pq.size() > 2) {
                pq.pop();
            }
        }

        if (pq.size() < 2) {
            return -1;
        }

        return pq.top();
    }
};