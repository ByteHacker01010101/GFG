
class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int V = adj.size();

        vector<int> dist(V, -1);
        queue<int> q;

        dist[0] = 0;
        q.push(0);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }

        return dist[x];
    }
};
