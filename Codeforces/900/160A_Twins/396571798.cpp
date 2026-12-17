// Codeforces: https://codeforces.com/contest/160/A
// Problem: Twins
// Submission: https://codeforces.com/contest/160/submission/396571798
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-29T13:55:29.000Z
// Rating: 900
#include <stdio.h>

int main() {
    int n, arr[105], x = 0, y = 0, count = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        x+= arr[i];
    }
    while (2 * y <= x) {
        int j = 0;
        for (int i = 1; i < n; i++)
            if (arr[i] > arr[j]) {
                    j = i;
            }
        y+= arr[j];
        arr[j] = 0;
        count++;
    }
    printf("%d", count);
    return 0;
}
