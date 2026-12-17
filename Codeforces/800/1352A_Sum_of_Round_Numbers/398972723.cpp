// Codeforces: https://codeforces.com/contest/1352/A
// Problem: Sum of Round Numbers
// Submission: https://codeforces.com/contest/1352/submission/398972723
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-11-17T17:49:01.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int t, n;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        int arr[5], count = 0, place = 1;
        while (n > 0) {
            if (n % 10 != 0) {
                arr[count++] = (n % 10) * place;
            }
            n /= 10;
            place *= 10;
        }
        printf("%d\n", count);
        for (int i = 0; i < count; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    return 0;
}
