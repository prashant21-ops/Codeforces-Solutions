// Codeforces: https://codeforces.com/contest/2277/B
// Problem: Sequence Decreasing
// Submission: https://codeforces.com/contest/2277/submission/395868956
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-24T13:14:05.000Z
// Rating: 900
#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);
        int arr[200005];
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[j]);
        }
        int min = arr[0];
        for (int k = 1; k < n; k++) {
            if (arr[k] < min) {
                min = arr[k];
            }
        }
        if (min < n) {
            printf("%d\n", n);
        } else {
            printf("0\n");
        }
    }
    return 0;
}
