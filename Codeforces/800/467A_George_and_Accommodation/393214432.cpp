// Codeforces: https://codeforces.com/contest/467/A
// Problem: George and Accommodation
// Submission: https://codeforces.com/contest/467/submission/393214432
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-04T16:47:12.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int count = 0;
    for(int i = 0; i < n; i++) {
        int p, q;
        scanf("%d %d", &p, &q);

        int f = q - p;
        if(f >= 2) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
