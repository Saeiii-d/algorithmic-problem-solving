// https://codeforces.com/problemset/problem/1598/A
#include <bits/stdc++.h>
using namespace std;

vector<int> dx = {1, 1, 1, -1, -1, -1, 0, 0};
vector<int> dy = {1, 0, -1, 1, 0, -1, 1, -1};

int n;
bool validate(int x, int y) {
    return x < 2 && x >= 0 && y < n && y >= 0;
}

void sOs() {
    int t; cin >> t;
    while (t--) {
        cin >> n;
        vector<string> grid(2);
        for (int i = 0; i < 2; i++) cin >> grid[i];

        queue<pair<int, int>> q;
        q.push({0, 0});
        while (q.size()) {
            auto [x, y] = q.front(); q.pop();
            if (x == 1 && y == n - 1) break;

            for (int i = 0; i < 8; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                if (validate(nx, ny) && grid[nx][ny] == '0') {
                    grid[nx][ny] = '#';
                    q.push({nx, ny});
                }
            }
        }

        if (grid[1][n - 1] == '#') cout <<"YES\n";
        else cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
