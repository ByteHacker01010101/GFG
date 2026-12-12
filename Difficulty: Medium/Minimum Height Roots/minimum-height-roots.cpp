class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int n = adj.size();

        if (n <= 2) {
            vector<int> ans;
            for (int i = 0; i < n; i++) ans.push_back(i);
            return ans;
        }

        vector<int> degree(n);
        queue<int> q;

        for (int i = 0; i < n; i++) {
            degree[i] = adj[i].size();
            if (degree[i] == 1) q.push(i);
        }

        int remaining = n;

        while (remaining > 2) {
            int sz = q.size();
            remaining -= sz;

            while (sz--) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    degree[v]--;

                    if (degree[v] == 1) {
                        q.push(v);
                    }
                }
            }
        }

        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};