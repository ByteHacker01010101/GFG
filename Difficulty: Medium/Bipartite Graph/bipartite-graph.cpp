class Solution {
  public:
    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> color(n, -1);

        for (int i = 0; i < n; i++) {
            if (color[i] != -1) continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (int v : adj[node]) {
                    if (color[v] == -1) {
                        color[v] = 1 - color[node];
                        q.push(v);
                    }
                    else if (color[v] == color[node]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};