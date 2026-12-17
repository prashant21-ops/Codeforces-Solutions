// Codeforces: https://codeforces.com/contest/2275/A
// Problem: In Search of Convenience
// Submission: https://codeforces.com/contest/2275/submission/393619513
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-07T16:55:10.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int w;
    scanf("%d", &w);
    while (w--) {
        int xo, yo, R;
        scanf("%d %d %d", &xo, &yo, &R);

        printf("%d %d\n", xo + R, yo);
    }
    return 0;
}
