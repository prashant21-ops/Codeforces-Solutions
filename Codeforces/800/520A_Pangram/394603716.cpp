// Codeforces: https://codeforces.com/contest/520/A
// Problem: Pangram
// Submission: https://codeforces.com/contest/520/submission/394603716
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-14T17:39:13.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    int n;
    scanf("%d", &n);
    char str[105];
    scanf("%s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
    for (char letter = 'a'; letter <= 'z'; letter++) {
        if (strchr(str, letter) == NULL) {
            printf("NO\n");
            return 0;
        }
    }
    printf("YES\n");
    return 0;
}
