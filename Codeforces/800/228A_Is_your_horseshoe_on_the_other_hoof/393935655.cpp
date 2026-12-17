// Codeforces: https://codeforces.com/contest/228/A
// Problem: Is your horseshoe on the other hoof?
// Submission: https://codeforces.com/contest/228/submission/393935655
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-10T09:54:04.000Z
// Rating: 800
#include <stdio.h>

int main()
{
    int s[4];
    int count = 0;
    for (int i = 0; i < 4; i++) {
        scanf("%d", &s[i]);
    }
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (s[i] == s[j]) {
                count++;
                break;
            }
        }
    }
    printf("%d", count);
    return 0;
}
