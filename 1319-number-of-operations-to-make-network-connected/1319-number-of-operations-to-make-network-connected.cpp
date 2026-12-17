class Solution {
public:
    void dfs(vector<vector<int>>& adj, vector<bool>& vis, int src){
        vis[src] = true;
        for(int p : adj[src]){
            if(!vis[p]){
                dfs(adj, vis, p);
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n-1) return -1;
        vector<vector<int>> adj(n);
        for(auto part : connections){
            adj[part[0]].push_back(part[1]);
            adj[part[1]].push_back(part[0]);
        }
        vector<bool> vis(n, false);
        int com = 0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                dfs(adj, vis, i);
                com++;
            }
        }
        return com-1;
    }
};