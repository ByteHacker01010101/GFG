
class Solution {
  public:
    int minEdges(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();

        vector<int> dist(n, -1);
        queue<int> q;

        q.push(u);
        dist[u] = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (node == v)
                return dist[node];

            for (int x : adj[node]) {
                if (dist[x] == -1) {
                    dist[x] = dist[node] + 1;
                    q.push(x);
                }
            }
        }

        return -1;
    }
};
