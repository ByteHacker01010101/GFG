
class Solution {
  public:
    void dfs1(int u, vector<vector<int>>& adj,
              vector<int>& vis, vector<int>& order) {
        vis[u] = 1;

        for (int v : adj[u]) {
            if (!vis[v]) dfs1(v, adj, vis, order);
        }

        order.push_back(u);
    }

    void dfs2(int u, vector<vector<int>>& rev,
              vector<int>& vis, vector<int>& comp, int id) {
        vis[u] = 1;
        comp[u] = id;

        for (int v : rev[u]) {
            if (!vis[v]) dfs2(v, rev, vis, comp, id);
        }
    }

    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), rev(n + 1);

        for (auto &e : gates) {
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        vector<int> vis(n + 1, 0), order;

        for (int i = 1; i <= n; i++) {
            if (!vis[i])
                dfs1(i, adj, vis, order);
        }

        fill(vis.begin(), vis.end(), 0);

        vector<int> comp(n + 1, -1);
        int cnt = 0;

        reverse(order.begin(), order.end());

        for (int u : order) {
            if (!vis[u]) {
                dfs2(u, rev, vis, comp, cnt);
                cnt++;
            }
        }

        vector<int> out(cnt, 0), sz(cnt, 0);

        for (int i = 1; i <= n; i++)
            sz[comp[i]]++;

        for (auto &e : gates) {
            int u = e[0], v = e[1];

            if (comp[u] != comp[v])
                out[comp[u]] = 1;
        }

        int sink = -1;

        for (int i = 0; i < cnt; i++) {
            if (out[i] == 0) {
                if (sink != -1) return 0;
                sink = i;
            }
        }

        return sink == -1 ? 0 : sz[sink];
    }
};
