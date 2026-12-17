// Codeforces: https://codeforces.com/contest/2277/A
// Problem: Subset Selecting
// Submission: https://codeforces.com/contest/2277/submission/395863232
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-24T12:47:32.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        int n, k;
        scanf("%d %d", &n, &k);
        int count[105] = {0};
        for (int j = 0; j < n; j++) {
            int a;
            scanf("%d", &a);
            count[a]++;
        }
        int a = 0;
        int mex = 0;
        for (int v = 0; v <= n; v++) {
            if (count[v] == 0) {
                break;
            }
            a += count[v];
            if (a >= k) {
                a-= k;
                mex++;
            } else {
                break;
            }
        }
        printf("%d\n", mex);
    }
    return 0;
}
