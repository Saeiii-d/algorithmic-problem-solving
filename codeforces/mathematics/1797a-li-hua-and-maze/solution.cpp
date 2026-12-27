// https://codeforces.com/problemset/problem/1797/A
#include <bits/stdc++.h>
using namespace std;

void sOs() {
    int n, m;
    cin >> n >> m;

    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int deg1 = 4;
    if (x1 == 1 || x1 == n) deg1--;
    if (y1 == 1 || y1 == m) deg1--;

    int deg2 = 4;
    if (x2 == 1 || x2 == n) deg2--;
    if (y2 == 1 || y2 == m) deg2--;

    cout << min(deg1, deg2) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        sOs();
    }
    return 0;
}
