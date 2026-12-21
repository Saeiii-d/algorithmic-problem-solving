#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'

using vi = vector<int>;

void sOs() {
    int n, t; cin >> n >> t;

    vi a(n + 1);
    for (int i = 1; i < n; ++i) cin >> a[i];

    int curr = 1;
    while (curr < t) curr += a[curr];

    cout << (curr == t ? "YES" : "NO") << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
