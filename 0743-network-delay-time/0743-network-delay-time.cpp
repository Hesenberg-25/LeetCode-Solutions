class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        const int INF = 1e9;
        vector<vector<int>> adjMat(n + 1, vector<int>(n + 1, INF));

        for (int a = 1; a <= n; a++) {
            adjMat[a][a] = 0;
        }
        for (const auto& edge : times) {
            adjMat[edge[0]][edge[1]] = edge[2];
        }

        for (int via = 1; via <= n; via++) {
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n; j++) {
                    if (adjMat[i][via] != INF && adjMat[via][j] != INF) {
                        adjMat[i][j] = min(adjMat[i][j], adjMat[i][via] + adjMat[via][j]);
                    }
                }
            }
        }

        int answer = 0;
        for (int z = 1; z <= n; z++) {
            if (adjMat[k][z] == INF) return -1;
            answer = max(answer, adjMat[k][z]);
        }
        return answer;
    }
};