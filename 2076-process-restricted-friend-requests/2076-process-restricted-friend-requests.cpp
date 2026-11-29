class DSU {
public:
    vector<int> parent, size;
    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) {
            return;
        }

        if (size[pv] > size[pu]) {
            swap(pu, pv);
        }

        parent[pv] = pu;
        size[pu] += size[pv];
    }

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    bool check(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        return pu == pv;
    }
};

class Solution {
public:
    using vvi = vector<vector<int>>;
    using vi = vector<int>;

    vector<bool> friendRequests(int n, vvi& res, vvi& req) {
        DSU dsu(n);
        vector<bool> ans;

        for (auto& vec : req) {
            bool canJoin = true;
            int u = vec[0], v = vec[1];
            int pu = dsu.find(u);
            int pv = dsu.find(v);

            for (int i = 0; i < res.size(); i++) {
                int x = res[i][0], y = res[i][1];
                int px = dsu.find(x);
                int py = dsu.find(y);

                if ((pu == px && pv == py) || (pu == py && pv == px)) {
                    canJoin = false;
                    break;
                }
            }

            if (canJoin) {
                ans.push_back(true);
                dsu.unite(u, v);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};