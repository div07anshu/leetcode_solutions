using vvi = vector<vector<int>>;
using vi = vector<int>;

int dp[1 << 22];
class Solution {
public:
    vector<vector<int>> adj;
    vector<int> vis;
    stack<int> st;
    vector<int> indeg;
    int maxProfit(int n, vvi& edges, vi& score) {

        memset(dp, -1, sizeof(dp));
        vis.resize(n, -1);
        adj.resize(n);
        indeg.resize(n, 0);
        int mask = 0;

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0], v = edges[i][1];
            adj[u].push_back(v);
        }

        for (int i = 0; i < n; i++) {
            for (auto nbr : adj[i]) {
                indeg[nbr]++;
            }
        }

        return solve(mask, n, score);
    }

    long long solve(int mask, int n, vi& score) {

        if (mask == (1 << n) - 1)
            return 0;

        if (dp[mask] != -1) {
            return dp[mask];
        }

        long long maxp = 0;

        int pos = __builtin_popcount(mask) + 1;
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                continue;
            }

            if (indeg[i] != 0) {
                continue;
            }

            for (auto child : adj[i]) {
                indeg[child]--;
            }

            maxp = max(maxp, score[i] * pos + solve(mask | (1 << i), n, score));

            for (auto child : adj[i]) {
                indeg[child]++;
            }
        }

        return dp[mask] = maxp;
    }
};