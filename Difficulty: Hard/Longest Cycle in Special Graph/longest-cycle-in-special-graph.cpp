
class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        
        vector<int> vis(n, 0), dist(n, 0);
        int ans = -1;
        
        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;
            
            int node = i;
            int timer = 1;
            
            while (node != -1 && !vis[node]) {
                vis[node] = i + 1;
                dist[node] = timer++;
                
                if (adj[node].empty()) node = -1;
                else node = adj[node][0];
            }
            
            if (node != -1 && vis[node] == i + 1) {
                ans = max(ans, timer - dist[node]);
            }
        }
        
        return ans;
    }
};
