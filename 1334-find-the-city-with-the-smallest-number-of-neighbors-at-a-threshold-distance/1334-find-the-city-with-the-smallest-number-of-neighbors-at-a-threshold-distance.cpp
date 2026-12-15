class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        const int INF = 1e9;
        vector<vector<int>> adjMat(n, vector<int>(n, INF));

        for (int a = 0; a < n; a++) {
            adjMat[a][a] = 0;
        }
        for (const auto& edge : edges) {
            int from = edge[0], to = edge[1], cost = edge[2];
            adjMat[from][to] = cost;
            adjMat[to][from] = cost;
        }

        for (int via = 0; via < n; via++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (adjMat[i][via] < INF && adjMat[via][j] < INF) {
                        adjMat[i][j] = min(adjMat[i][j], adjMat[i][via] + adjMat[via][j]);
                    }
                }
            }
        }

        vector<int> ans(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && adjMat[i][j] <= distanceThreshold) {
                    ans[i]++;
                }
            }
        }

        int idx = 0;
        for (int i = 1; i < n; i++) {
            if (ans[i] <= ans[idx]) {
                idx = i;
            }
        }
        return idx;
    }
};