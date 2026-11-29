class DSU {
public:
    vector<int> parent;

    DSU(int n) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findParent(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = findParent(parent[x]);
    }

    void unite(int x, int y) {
        int a = findParent(x);
        int b = findParent(y);

        if (a == b)
            return;

        parent[b] = a;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        int m = requests.size();

        DSU dsu(n);

        vector<bool> ans;

        for (auto& r : requests) {
            int u = r[0];
            int v = r[1];

            int a = dsu.findParent(u);
            int b = dsu.findParent(v);

            if (a == b) {
                ans.push_back(true);
                continue;
            }

            bool restricts = false;

            for (auto& res : restrictions) {
                int u1 = res[0];
                int v1 = res[1];

                int x = dsu.findParent(u1);
                int y = dsu.findParent(v1);

                if ((x == a && y == b) || (x == b && y == a)) {
                    restricts = true;
                    break;
                }
            }

            if (restricts) {
                ans.push_back(false);
            } else {
                ans.push_back(true);
                dsu.unite(u, v);
            }
        }

        return ans;
    }
};