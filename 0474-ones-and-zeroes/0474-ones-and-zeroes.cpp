class Solution {
public:
    int dp[605][105][105];

    int helper(int idx, vector<pair<int, int>>& vec, int m, int n) {
        if (idx >= vec.size())
            return 0;

        if (dp[idx][m][n] != -1)
            return dp[idx][m][n];

        int take = 0;

        if (vec[idx].first <= m && vec[idx].second <= n) {
            take = 1 + helper(idx + 1, vec,
                              m - vec[idx].first,
                              n - vec[idx].second);
        }

        int notTake = helper(idx + 1, vec, m, n);

        return dp[idx][m][n] = max(take, notTake);
    }

    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<pair<int, int>> vec;

        for (int i = 0; i < strs.size(); i++) {
            int zcnt = 0, ocnt = 0;

            for (int j = 0; j < strs[i].size(); j++) {
                if (strs[i][j] == '0')
                    zcnt++;
                else
                    ocnt++;
            }

            vec.push_back({zcnt, ocnt});
        }

        memset(dp, -1, sizeof(dp));

        return helper(0, vec, m, n);
    }
};