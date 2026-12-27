#include <bits/stdc++.h>
using namespace std;

void sOs() {
    int n; cin >> n;

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        int tmp = 0;
        for (int j = 1; j <= 3; j++) {
            int x; cin >> x;
            tmp += x;
        }

        if (tmp >= 2) ans++;
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
