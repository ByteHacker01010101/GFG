class Solution {
  public:
    int diameter(vector<vector<int>>& adj) {
        int n = adj.size();

        auto bfs = [&](int src) {
            vector<int> dist(n, -1);
            queue<int> q;

            q.push(src);
            dist[src] = 0;

            int farthest = src;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                if (dist[u] > dist[farthest])
                    farthest = u;

                for (int v : adj[u]) {
                    if (dist[v] == -1) {
                        dist[v] = dist[u] + 1;
                        q.push(v);
                    }
                }
            }

            return make_pair(farthest, dist[farthest]);
        };

        int a = bfs(0).first;
        return bfs(a).second;
    }
};