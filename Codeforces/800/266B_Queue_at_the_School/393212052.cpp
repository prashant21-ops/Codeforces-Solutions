// Codeforces: https://codeforces.com/contest/266/B
// Problem: Queue at the School
// Submission: https://codeforces.com/contest/266/submission/393212052
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-04T16:23:37.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    int n, t;
    scanf("%d %d", &n, &t);

    char s[105];
    scanf("%s", s);
    for(int time = 0; time < t; time++) {
        for(int i = 0; i < n - 1; i++) {
            if(s[i] == 'B' && s[i + 1] == 'G') {
                char temp = s[i];
                s[i] = s[i + 1];
                s[i + 1] = temp;
                i++;
            }
        }
    }
    printf("%s\n", s);
    return 0;
}
