#include <bits/stdc++.h>
using namespace std;

bool is_prime(int x) {
    if (x < 2) return false;
    if (x == 2 || x == 3) return true;

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }

    return true;
}

void sOs() {
    int n; cin >> n;

    for (int i = 1; i <= 1000; i++) {
        if (!is_prime(i * n + 1)) {
            cout << i << '\n';
            break;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    sOs();
    return 0;
}
