#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'

void sOs() {
    int n; cin >> n;

    int l = 1, r = n, ans = 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (mid * (mid + 1) / 2 <= n) {
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }

    int extra = n - ans * (ans + 1) / 2;
    cout << ans << nl;
    for (int i = 1; i < ans; ++i) cout << i << ' ';
    cout << ans + extra << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
