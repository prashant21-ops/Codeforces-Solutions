// Codeforces: https://codeforces.com/contest/268/A
// Problem: Games
// Submission: https://codeforces.com/contest/268/submission/399066351
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-11-18T17:26:42.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n, count = 0;
    scanf("%d", &n);
    int h[30], a[30];
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &h[i], &a[i]);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (h[i] == a[j]) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
