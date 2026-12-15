class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> res;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    land[i][j] = 0;
                    int r = i;
                    int c = j;

                    while (r + 1 < m && land[r + 1][j] == 1) {
                        land[r + 1][j] = 0;
                        r++;
                    }
                    while (c + 1 < n && land[i][c + 1] == 1) {
                        land[i][c + 1] = 0;
                        c++;
                    }
                    res.push_back({i, j, r, c});

                    for (int x = i; x <= r; x++) {
                        for (int y = j; y <= c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }
        return res;
    }
};

// bfs dfs can be applied by keeping track of min row, min col and max row , max
// col