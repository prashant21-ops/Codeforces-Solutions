// Codeforces: https://codeforces.com/contest/1328/A
// Problem: Divisibility Problem
// Submission: https://codeforces.com/contest/1328/submission/394417782
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-13T15:27:26.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    for(int i=0;i<t;i++){
            int a, b;
        scanf("%d %d", &a, &b);
        if (a % b == 0) {
            printf("0\n");
        } else {
            printf("%d\n", b - (a % b));
        }
    }
    return 0;
}
