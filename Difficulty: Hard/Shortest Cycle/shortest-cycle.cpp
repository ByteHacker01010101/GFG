class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        int ans = INT_MAX;

        for (int src = 0; src < V; src++) {
            vector<int> dist(V, -1), par(V, -1);
            queue<int> q;

            dist[src] = 0;
            q.push(src);

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (dist[v] == -1) {
                        dist[v] = dist[u] + 1;
                        par[v] = u;
                        q.push(v);
                    }
                    else if (par[u] != v) {
                        ans = min(ans, dist[u] + dist[v] + 1);
                    }
                }
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};