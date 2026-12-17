// Codeforces: https://codeforces.com/contest/2274/B
// Problem: Prefix
// Submission: https://codeforces.com/contest/2274/submission/394193803
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-11T19:43:30.000Z
// Rating: 1100
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        long long a;
        scanf("%lld", &a);
        long long mn = a, mx = a;
        long long ans = a;
        for (int i = 1; i < n; i++) {
            scanf("%lld", &a);
            long long absMn = (mn < 0) ? -mn : mn;
            long long absMx = (mx < 0) ? -mx : mx;
            long long bestAbs = (absMn > absMx) ? absMn : absMx;
            long long candidate = a + bestAbs;
            if (candidate > ans)
                ans = candidate;
            long long nextMn = a;
            long long nextMx = a;
            long long v = mn + a;
            if (v < nextMn) nextMn = v;
            v = 2 * mn + a;
            if (v < nextMn) nextMn = v;
            v = mx + a;
            if (v > nextMx) nextMx = v;
            v = 2 * mx + a;
            if (v > nextMx) nextMx = v;
            mn = nextMn;
            mx = nextMx;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
