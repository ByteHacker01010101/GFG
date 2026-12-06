class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<vector<int>> res(V);

        for (int u = 0; u < V; u++) {
            vector<bool> visited(V, false);
            stack<int> st;
            st.push(u);
            visited[u] = true;

            while (!st.empty()) {
                int node = st.top();
                st.pop();

                for (int nxt : adj[node]) {
                    if (!visited[nxt]) {
                        visited[nxt] = true;
                        res[nxt].push_back(u);  
                        st.push(nxt);
                    }
                }
            }
        }
        return res;
    }
};