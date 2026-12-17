// Codeforces: https://codeforces.com/contest/469/A
// Problem: I Wanna Be the Guy
// Submission: https://codeforces.com/contest/469/submission/394854234
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-16T17:58:20.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n, p, q;
    scanf("%d", &n);
    int arrp[105];
    int arrq[105];
    int s[105] = {0};
    scanf("%d", &p);
    for (int i = 0; i < p; i++) {
        scanf("%d", &arrp[i]);
        s[arrp[i]] = 1;
    }
    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        scanf("%d", &arrq[i]);
        s[arrq[i]] = 1;
    }
    for (int i = 1; i <= n; i++) {
        if (s[i] == 0) {
            printf("Oh, my keyboard!");
            return 0;
        }
    }
    printf("I become the guy.");
    return 0;
}
