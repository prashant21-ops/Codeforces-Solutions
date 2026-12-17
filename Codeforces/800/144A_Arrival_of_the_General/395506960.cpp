// Codeforces: https://codeforces.com/contest/144/A
// Problem: Arrival of the General
// Submission: https://codeforces.com/contest/144/submission/395506960
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-21T18:53:40.000Z
// Rating: 800
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[105];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int max = arr[0], min = arr[0];
    int maxi = 0, mini = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
            maxi = i;
        }
        if (arr[i] <= min) {
            min = arr[i];
            mini = i;
        }
    }
    int s = maxi + (n - 1 - mini);
    if (maxi > mini) {
        s--;
    }
    printf("%d\n", s);
    return 0;
}
