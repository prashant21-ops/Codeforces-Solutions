// Codeforces: https://codeforces.com/contest/723/A
// Problem: The New Year: Meeting Friends
// Submission: https://codeforces.com/contest/723/submission/399068741
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-11-18T18:12:13.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int x, y, z;
    scanf("%d %d %d", &x, &y, &z);
    int max = x;
    if (y > max) max = y;
    if (z > max) max = z;
    int min = x;
    if (y < min) min = y;
    if (z < min) min = z;
    printf("%d\n", max - min);
    return 0;
}
