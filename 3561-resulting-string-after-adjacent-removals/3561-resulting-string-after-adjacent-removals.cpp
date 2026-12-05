class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.size();

        for (int i = 0; i < n; i++) {

            char curr = s[i];
            int pc = (s[i] - 'a') % 27;

            if (st.empty()) {
                st.push(curr);
                continue;
            }

            char top = st.top();
            int ps = (top - 'a') % 26;

            if (abs(ps - pc) == 1 || abs(pc - ps) == 25) {
                st.pop();
            } else {
                st.push(curr);
            }
        }

        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};