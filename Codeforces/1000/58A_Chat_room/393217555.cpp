// Codeforces: https://codeforces.com/contest/58/A
// Problem: Chat room
// Submission: https://codeforces.com/contest/58/submission/393217555
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-04T17:17:00.000Z
// Rating: 1000
#include <stdio.h>
#include <string.h>

int main() {
    char s[101];
    scanf("%s", s);
    char t[] = "hello";
    int ti= 0;
    for(int i = 0; s[i] != '\0' && ti < 5; i++) {
        if(s[i] == t[ti]) {
            ti++;
        }
    }
    if(ti == 5) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}
