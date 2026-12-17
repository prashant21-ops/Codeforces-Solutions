// Codeforces: https://codeforces.com/contest/705/A
// Problem: Hulk
// Submission: https://codeforces.com/contest/705/submission/394422185
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-13T16:04:48.000Z
// Rating: 800
#include<stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        if(i > 1) {
            printf(" that ");
        }
        if(i % 2 == 1) {
            printf("I hate");
        } else {
            printf("I love");
        }
    }
    printf(" it\n");
    return 0;
}
