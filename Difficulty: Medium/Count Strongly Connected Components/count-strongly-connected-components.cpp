
class Solution {
  public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& vis, stack<int>& st) {
        
        vis[node] = true;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis, st);
            }
        }

        st.push(node);
    }

    void dfs2(int node, vector<vector<int>>& adj,
              vector<bool>& vis) {
        
        vis[node] = true;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs2(it, adj, vis);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {
        int V = adj.size();

        vector<bool> vis(V, false);
        stack<int> st;

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }

        vector<vector<int>> rev(V);

        for (int i = 0; i < V; i++) {
            for (int it : adj[i]) {
                rev[it].push_back(i);
            }
        }

        fill(vis.begin(), vis.end(), false);

        int ans = 0;

        while (!st.empty()) {
            int node = st.top();
            st.pop();

            if (!vis[node]) {
                ans++;
                dfs2(node, rev, vis);
            }
        }

        return ans;
    }
};
