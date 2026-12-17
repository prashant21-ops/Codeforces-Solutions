// Codeforces: https://codeforces.com/contest/443/A
// Problem: Anton and Letters
// Submission: https://codeforces.com/contest/443/submission/395751020
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-23T18:19:32.000Z
// Rating: 800
#include <stdio.h>

int main() {
    char str[1005];
    int count = 0;
    fgets(str, sizeof(str), stdin);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int d = 1;
            for (int j = 0; j < i; j++) {
                if (str[i] == str[j]) {
                        d= 0;
                        break;
                }
            }
            if (d== 1) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
