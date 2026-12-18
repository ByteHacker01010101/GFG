
class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>>& adj, int src, int dest) {
        int n = adj.size();
        const long long INF = 1e18;

        vector<long long> dist(n + 1, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d != dist[u]) continue;

            for (auto &it : adj[u - 1]) {
                int v = it[0];
                int w = it[1];

                if (dist[v] > d + w) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INF) return {-1};

        vector<int> ans;
        int u = src;
        ans.push_back(u);

        while (u != dest) {
            int nxt = -1;

            for (auto &it : adj[u - 1]) {
                int v = it[0];
                int w = it[1];

                if (dist[u] == dist[v] + w) {
                    if (nxt == -1 || v < nxt) {
                        nxt = v;
                    }
                }
            }

            if (nxt == -1) return {-1};

            ans.push_back(nxt);
            u = nxt;
        }

        return ans;
    }
};
