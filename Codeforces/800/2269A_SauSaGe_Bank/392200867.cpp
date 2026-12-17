// Codeforces: https://codeforces.com/contest/2269/A
// Problem: SauSaGe Bank
// Submission: https://codeforces.com/contest/2269/submission/392200867
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-26T15:19:57.000Z
// Rating: 800
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, k;
    scanf("%lld %lld", &n, &k);

    ll p = n - k + 1;
    ll ans = (1LL << p) + 2 * (k - 1);

    printf("%lld\n", ans);
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        solve();
    }

    return 0;
}
