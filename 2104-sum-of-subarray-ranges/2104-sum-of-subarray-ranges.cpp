class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack<pair<int, int>> st;
        long long lon = 0;
        long long small = 0;
        vector<int> nge(n);
        vector<int> pge(n);
        vector<int> nse(n);
        vector<int> pse(n);

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top().first <= nums[i]) {
                st.pop();
            }

            if (st.empty()) {
                nge[i] = n - i;
            } else {
                nge[i] = st.top().second - i;
            }

            st.push({nums[i], i});
        }

        st = stack<pair<int, int>>();

        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top().first < nums[i]) {
                st.pop();
            }

            if (st.empty()) {
                pge[i] = i + 1;
            } else {
                pge[i] = i - st.top().second;
            }

            st.push({nums[i], i});
        }

        st = stack<pair<int, int>>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top().first >= nums[i]) {
                st.pop();
            }

            if (st.empty()) {
                nse[i] = n - i;
            } else {
                nse[i] = st.top().second - i;
            }

            st.push({nums[i], i});
        }

        st = stack<pair<int, int>>();

        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top().first > nums[i]) {
                st.pop();
            }

            if (st.empty()) {
                pse[i] = i + 1;
            } else {
                pse[i] = i - st.top().second;
            }

            st.push({nums[i], i});
        }

        for (int i = 0; i < n; i++) {
            lon += nums[i] * 1ll * pge[i] * nge[i];
            small += nums[i] * 1LL * pse[i] * nse[i];
        }

        return lon - small;
    }
};