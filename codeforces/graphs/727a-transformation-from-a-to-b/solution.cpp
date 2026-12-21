#include <bits/stdc++.h>
using namespace std;

#define pb                  push_back
#define nl                  '\n'
#define all(v)              (v).begin(), (v).end()

using ll = long long;
using vll = vector<ll>;

void sOs() {
    ll s, t; cin >> s >> t;

    unordered_map<ll, ll> mp;
    queue<ll> q;
    q.push(s);
    bool check = false;
    while (!q.empty()) {
        ll u = q.front(); q.pop();

        if (u == t) {
            check = true;
            break;
        }

        ll child = u * 2;
        if (child <= t) {
            mp[child] = u;
            q.push(child);
        }

        child = u * 10 + 1;
        if (child <= t) {
            mp[child] = u;
            q.push(child);
        }
    }

    if (!check) {
        cout << "NO" << nl;
        return;
    }

    vll path;
    for (ll i = t; i != s; i = mp[i]) path.pb(i);
    path.pb(s);
    reverse(all(path));
    
    cout << "YES" << nl;
    cout << path.size() << nl;
    for (ll i : path) cout << i << ' ';
    cout << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
