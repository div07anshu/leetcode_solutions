class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> mp;

        unordered_map<int, int> indegree, outdegree;

        for (auto p : pairs) {
            int u = p[0], v = p[1];
            mp[u].push_back(v);
            indegree[v]++;
            outdegree[u]++;
        }

        int src = pairs[0][0];

        for (auto it : mp) {
            int node = it.first;

            if (outdegree[node] - indegree[node] == 1) {
                src = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        st.push(src);

        while (!st.empty()) {
            int curr = st.top();

            if (!mp[curr].empty()) {
                int nbr = mp[curr].back();
                mp[curr].pop_back();
                st.push(nbr);
            } else {
                path.push_back(curr);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> result;

        for (int i = 0; i < path.size() - 1; i++) {
            result.push_back({path[i], path[i + 1]});
        }

        return result;
    }
};