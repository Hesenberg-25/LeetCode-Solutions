class Solution {
private:
    int timer = 1;
    void dfs(int node, int par, vector<int>& vis, vector<vector<int>>& adj,
             vector<int>& tm, vector<int>& low, vector<vector<int>>& bri) {
        tm[node] = low[node] = timer++;
        vis[node] = 1;

        for (int num : adj[node]) {
            if (num == par) continue;
            if (!vis[num]) {
                dfs(num, node, vis, adj, tm, low, bri);
                low[node] = min(low[node], low[num]);
                if (low[num] > tm[node]) {
                    bri.push_back({num, node});
                }
            } else {
                low[node] = min(low[node], tm[num]);
            }
        }
    }

public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for (const auto& it : connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n, 0), tm(n), low(n);
        vector<vector<int>> bri;
        dfs(0, -1, vis, adj, tm, low, bri);
        return bri;
    }
};