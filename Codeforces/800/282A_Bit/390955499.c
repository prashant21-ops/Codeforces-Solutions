// Codeforces: https://codeforces.com/contest/282/A
// Problem: Bit++
// Submission: https://codeforces.com/contest/282/submission/390955499
// Language: GNU C11
// Submitted: 2026-09-16T18:50:51.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    int x = 0;
    char c[5];

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    while (n--) {
        scanf("%s", c);
        if (c[1] == '+') {
            x++;
        } else if (c[1] == '-') {
            x--;
        }
    }

    printf("%d\n", x);
    return 0;
}
