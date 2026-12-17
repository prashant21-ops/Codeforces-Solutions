// Codeforces: https://codeforces.com/contest/2274/A
// Problem: The Projections of Paco
// Submission: https://codeforces.com/contest/2274/submission/394182400
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-11T18:59:41.000Z
// Rating: 800
#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int *a = (int *)malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        long long sum = 0;
        int sign = -1;
        for (int i = 0; i < n; i++) {
            sum += sign * a[i];
            sign = -sign;
        }
        long long p = -sum;
        printf("%lld\n", p);
        free(a);
    }
    return 0;
}
