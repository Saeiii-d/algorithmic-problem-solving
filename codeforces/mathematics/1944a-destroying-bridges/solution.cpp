#include <bits/stdc++.h>
using namespace std;

void sOs() {
    int n, x; cin >> n >> x;

    if (x >= n - 1) cout << 1 << '\n';
    else cout << n << '\n';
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
