// Codeforces: https://codeforces.com/contest/1335/A
// Problem: Candies and Two Sisters
// Submission: https://codeforces.com/contest/1335/submission/402607362
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-17T16:49:40.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        long long n;
        scanf("%lld", &n);
        if (n <= 2) {
            printf("0\n");
        } else {
            printf("%lld\n", (n - 1) / 2);
        }
    }
    return 0;
}
