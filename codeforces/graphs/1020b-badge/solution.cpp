#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'

using vi = vector<int>;

int dfs(int v, const vi& p, vector<bool>& vis) {
    vis[v] = true;

    if (vis[p[v]]) return p[v];
    return dfs(p[v], p, vis);
}

void sOs() {
    int n; cin >> n;

    vi p(n + 1);
    for (int i = 1; i <= n; ++i) cin >> p[i];

    for (int i = 1; i <= n; ++i) {
        vector<bool> vis(n + 1, false);
        cout << dfs(i, p, vis) << ' ';
    }
    cout << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
