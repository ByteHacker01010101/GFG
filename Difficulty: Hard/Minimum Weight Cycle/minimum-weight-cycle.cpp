
class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int n = adj.size();
        const int INF = 1e9;
        int ans = INF;

        for (int u = 0; u < n; u++) {
            for (auto &e : adj[u]) {
                int v = e[0];
                int w = e[1];

                // Process each undirected edge once
                if (u >= v) continue;

                vector<int> dist(n, INF);
                priority_queue<
                    pair<int, int>,
                    vector<pair<int, int>>,
                    greater<pair<int, int>>
                > pq;

                dist[u] = 0;
                pq.push({0, u});

                while (!pq.empty()) {
                    auto [d, node] = pq.top();
                    pq.pop();

                    if (d != dist[node]) continue;

                    for (auto &edge : adj[node]) {
                        int to = edge[0];
                        int wt = edge[1];

                        // Temporarily remove edge (u, v)
                        if ((node == u && to == v) ||
                            (node == v && to == u))
                            continue;

                        if (dist[to] > d + wt) {
                            dist[to] = d + wt;
                            pq.push({dist[to], to});
                        }
                    }
                }

                if (dist[v] != INF) {
                    ans = min(ans, dist[v] + w);
                }
            }
        }

        return ans;
    }
};
