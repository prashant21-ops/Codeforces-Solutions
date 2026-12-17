// Codeforces: https://codeforces.com/contest/677/A
// Problem: Vanya and Fence
// Submission: https://codeforces.com/contest/677/submission/392982442
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-02T16:41:19.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n, h;
    scanf("%d %d", &n, &h);
    int wr = 0; 
    for(int i = 0; i < n; i++) {
        int f;
        scanf("%d", &f);
        if (f > h) {
            wr += 2; 
        } else {
            wr += 1; 
        }
    }
    printf("%d\n", wr);
    return 0;
}
