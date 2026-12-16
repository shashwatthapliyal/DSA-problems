class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        int n = rooms.size();

        queue<int> q;
        vector<int> vis(n, 0);

        vis[0] = 1;
        for (int i = 0; i < rooms[0].size(); i++) {
            q.push(rooms[0][i]);
            vis[rooms[0][i]] = 1;
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (auto it : rooms[node]) {
                if (!vis[it]) {
                    q.push(it);
                    vis[it] = 1;
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (!vis[i])
                return false;
        }
        return true;
    }
};