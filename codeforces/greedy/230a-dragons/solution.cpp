#include <bits/stdc++.h>
using namespace std;

#define nl                  '\n'
#define all(v)              (v).begin(), (v).end()

using pii = pair<int, int>;

void sOs() {
    int s, n; cin >> s >> n;
    vector<pii> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i].first >> v[i].second;
    sort(all(v));

    for (int i = 0; i < n; ++i) {
        if (s <= v[i].first) {
            cout << "NO" << nl;
            return;
        }
        s += v[i].second;
    }
    cout << "YES" << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
