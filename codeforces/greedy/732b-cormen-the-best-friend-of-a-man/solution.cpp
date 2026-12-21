#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'

using vi = vector<int>;

void sOs() {
    int n, k; cin >> n >> k;
    vi arr(n);
    for (int i = 0; i < n; ++i) cin >> arr[i];

    int total = 0;
    for (int i = 1; i < n; ++i) {
        if (arr[i] + arr[i - 1] < k) {
            int tmp = k - (arr[i] + arr[i - 1]);
            total += tmp;
            arr[i] += tmp;
        }
    }

    cout << total << nl;
    for (int i = 0; i < n; ++i) cout << arr[i] << ' ';
    cout << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
