// Codeforces: https://codeforces.com/contest/2269/B
// Problem: KiaKio and Squared Numbers
// Submission: https://codeforces.com/contest/2269/submission/392214409
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-26T15:53:49.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll f(ll x) {
    ll s = 0;
    while (x) {
        ll d = x % 10;
        s += d * d;
        x /= 10;
    }
    return s;
}

void solve() {
    int n;
    scanf("%d", &n);
    ll h = 0, cyc[8] = {0};

    for (int i = 0; i < n; i++) {
        ll x;
        scanf("%lld", &x);
        int st = 0;
        while (x != 1 && x != 4) {
            x = f(x);
            st++;
        }

        if (x == 1)
            h++;
        else
            cyc[st % 8]++;
    }

    ll ans = h * (h - 1) / 2;
    for (int r = 0; r < 8; r++) ans += cyc[r] * (cyc[r] - 1) / 2;

    printf("%lld\n", ans);
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) solve();
    return 0;
}
