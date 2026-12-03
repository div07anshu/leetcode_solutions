class Solution {
public:
    vector<int> topo(unordered_map<int, vector<int>>& adj, vector<int>& in) {
        queue<int> q;
        for (int i = 0; i < adj.size(); i++)
            if (in[i] == 0) q.push(i);

        vector<int> ans;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            ans.push_back(u);

            for (int v : adj[u]) {
                in[v]--;
                if (in[v] == 0) q.push(v);
            }
        }
        return ans.size() == adj.size() ? ans : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& grp, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++)
            if (grp[i] == -1) grp[i] = m++;

        unordered_map<int, vector<int>> ig, gg;
        vector<int> ii(n, 0), gi(m, 0);

        for (int i = 0; i < n; i++) ig[i];
        for (int i = 0; i < m; i++) gg[i];

        for (int i = 0; i < n; i++) {
            for (int p : beforeItems[i]) {
                ig[p].push_back(i);
                ii[i]++;

                if (grp[i] != grp[p]) {
                    gg[grp[p]].push_back(grp[i]);
                    gi[grp[i]]++;
                }
            }
        }

        vector<int> io = topo(ig, ii);
        vector<int> go = topo(gg, gi);

        if (io.empty() || go.empty()) return {};

        unordered_map<int, vector<int>> mp;
        for (int x : io)
            mp[grp[x]].push_back(x);

        vector<int> ans;
        for (int g : go)
            for (int x : mp[g])
                ans.push_back(x);

        return ans;
    }
};