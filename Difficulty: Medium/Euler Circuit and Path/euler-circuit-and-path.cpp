class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        int odd = 0, start = -1;

        for (int i = 0; i < V; i++) {
            if (adj[i].size() % 2) odd++;
            if (!adj[i].empty()) start = i;
        }

        if (start == -1) return 2;

        vector<int> vis(V, 0);
        queue<int> q;

        q.push(start);
        vis[start] = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (!vis[v]) {
                    vis[v] = 1;
                    q.push(v);
                }
            }
        }

        for (int i = 0; i < V; i++) {
            if (!adj[i].empty() && !vis[i])
                return 0;
        }

        if (odd == 0) return 2;
        if (odd == 2) return 1;

        return 0;
    }
};