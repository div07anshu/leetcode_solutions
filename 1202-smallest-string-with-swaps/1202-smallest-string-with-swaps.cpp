class Solution {
public:
    vector<int> parent;
    vector<int> size;

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb) {
            return;
        }

        if (size[pa] < size[pb]) {
            swap(pa, pb);
        }

        size[pa] += size[pb];
        parent[pb] = pa;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n, 0);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto& p : pairs) {
            unite(p[0], p[1]);
        }

        map<int, vector<int>> mp; // root,indices ;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        for (auto& [root, pos] : mp) {
            string temp = "";

            for (auto& idx : pos) {
                temp += s[idx];
            }

            sort(temp.begin(), temp.end());
            sort(pos.begin(), pos.end());

            for (int i = 0; i < pos.size(); i++) {
                s[pos[i]] = temp[i];
            }
        }

        return s;
    }
};