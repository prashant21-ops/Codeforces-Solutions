// Codeforces: https://codeforces.com/contest/1703/A
// Problem: YES or YES?
// Submission: https://codeforces.com/contest/1703/submission/402576530
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-17T12:10:41.000Z
// Rating: 800
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    int n;
    char str[1005];
    char strl[1005];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s", str);
        for (int j = 0; j < 3; j++) {
            strl[j] = toupper(str[j]);
        }
        strl[3] = '\0';
        if (strcmp(strl, "YES") == 0) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}
