// Codeforces: https://codeforces.com/contest/141/A
// Problem: Amusing Joke
// Submission: https://codeforces.com/contest/141/submission/402586656
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-17T13:43:09.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    char s1[2005];
    char s2[1005];
    char s3[1005];
    scanf("%s %s %s", s1, s2, s3);
    strcat(s1, s2);
    int len1 = strlen(s1);
    int len2 = strlen(s3);
    if (len1 != len2) {
        printf("NO\n");
        return 0;
    }
    int count[26] = {0};
    for (int i = 0; i < len1; i++) {
        count[s1[i] - 'A']++;
    }
    for (int i = 0; i < len2; i++) {
        count[s3[i] - 'A']--;
    }
    int p = 1;
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            p = 0;
            break;
        }
    }
    if (p == 1) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
