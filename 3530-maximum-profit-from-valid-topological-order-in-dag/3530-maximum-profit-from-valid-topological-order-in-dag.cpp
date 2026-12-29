class Solution {
public:
    int solve(int n, vector<int>& score, vector<vector<int>>& pre,
              vector<int>& visited, vector<int>& dp) {

        if (count(visited.begin(), visited.end(), 1) == n)
            return 0;

        int mask = 0;
        for (int i = 0; i < n; i++)
            if (visited[i]) mask |= (1 << i);

        if (dp[mask] != -1)
            return dp[mask];

        int pos = count(visited.begin(), visited.end(), 1) + 1;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;

            bool ok = true;
            for (int p : pre[i]) {
                if (!visited[p]) {
                    ok = false;
                    break;
                }
            }

            if (!ok) continue;

            visited[i] = 1;
            ans = max(ans, score[i] * pos +
                           solve(n, score, pre, visited, dp));
            visited[i] = 0;
        }

        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> pre(n);
        vector<int> visited(n, 0);
        vector<int> dp(1 << n, -1);

        for (auto e : edges)
            pre[e[1]].push_back(e[0]);

            if (edges.empty()) {
    sort(score.begin(), score.end());

    int ans = 0;
    for (int i = 0; i < n; i++)
        ans += score[i] * (i + 1);

    return ans;
}

        return solve(n, score, pre, visited, dp);
    }
};