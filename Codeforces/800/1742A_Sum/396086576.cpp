// Codeforces: https://codeforces.com/contest/1742/A
// Problem: Sum
// Submission: https://codeforces.com/contest/1742/submission/396086576
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-26T09:52:52.000Z
// Rating: 800
#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    int a, b, c;
    for (int i = 0; i < t; i++) {
        scanf("%d%d%d", &a, &b, &c);
        if ((a + b) == c || (b + c) == a || (c + a) == b) {
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}
