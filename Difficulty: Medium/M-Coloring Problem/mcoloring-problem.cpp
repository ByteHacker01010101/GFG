
class Solution {
  public:
    bool isSafe(int node, int col, vector<int>& color,
                vector<vector<int>>& adj) {
        
        for (int neighbor : adj[node]) {
            if (color[neighbor] == col)
                return false;
        }
        
        return true;
    }

    bool solve(int node, int V, int m, vector<int>& color,
               vector<vector<int>>& adj) {
        
        if (node == V)
            return true;
        
        for (int col = 1; col <= m; col++) {
            
            if (isSafe(node, col, color, adj)) {
                color[node] = col;
                
                if (solve(node + 1, V, m, color, adj))
                    return true;
                
                color[node] = 0;
            }
        }
        
        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {
        int V = adj.size();
        vector<int> color(V, 0);
        
        return solve(0, V, m, color, adj);
    }
};
