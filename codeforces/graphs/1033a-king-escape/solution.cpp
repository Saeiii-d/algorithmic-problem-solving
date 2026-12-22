#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'

using pii = pair<int, int>;

void sOs() {
    int n; cin >> n;
    int a, b; cin >> a >> b;
    int start_x, start_y; cin >> start_x >> start_y;
    int target_x, target_y; cin >> target_x >> target_y;

    const int dx[] = {0, 0, 1, -1, 1, 1, -1, -1};
    const int dy[] = {1, -1, 0, 0, 1, -1, 1, -1};

    vector<vector<bool>> vis(n + 1, vector<bool>(n + 1, false));
    queue<pii> q;
    vis[start_x][start_y] = true;
    q.push({start_x, start_y});

    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();

        if (x == target_x && y == target_y) {
            cout << "YES" << nl;
            return;
        }

        for (int i = 0; i < 8; ++i) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 || nx > n || ny < 1 || ny > n) continue;
            if (nx == a || ny == b || nx - ny == a - b || nx + ny == a + b) continue;
            if (vis[nx][ny]) continue;

            vis[nx][ny] = true;
            q.push({nx, ny});
        }
    }

    cout << "NO" << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
