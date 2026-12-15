class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const long long MOD = 1e9 + 7;
        vector<vector<pair<int, int>>> adj(n);
        for (const auto& road : roads) {
            adj[road[0]].push_back({road[1], road[2]});
            adj[road[1]].push_back({road[0], road[2]});
        }

        vector<long long> dis(n, LLONG_MAX);
        vector<long long> ways(n, 0);
        dis[0] = 0;
        ways[0] = 1;

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> store;
        store.push({0, 0});

        while (!store.empty()) {
            auto [dist, from] = store.top();
            store.pop();

            if (dist > dis[from]) continue;

            for (auto [to, newDis] : adj[from]) {
                long long newDist = dist + newDis;
                if (newDist < dis[to]) {
                    dis[to] = newDist;
                    ways[to] = ways[from];
                    store.push({newDist, to});
                } else if (newDist == dis[to]) {
                    ways[to] = (ways[to] + ways[from]) % MOD;
                }
            }
        }

        return static_cast<int>(ways[n - 1]);
    }
};