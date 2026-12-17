// Codeforces: https://codeforces.com/contest/116/A
// Problem: Tram
// Submission: https://codeforces.com/contest/116/submission/393042181
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-03T07:52:51.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int ac = 0;
    int mc = 0; 
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        ac= ac - a + b;
        if (ac > mc) {
            mc = ac; 
        }
    }
    printf("%d\n", mc);
    return 0;
}
