// Codeforces: https://codeforces.com/contest/61/A
// Problem: Ultra-Fast Mathematician
// Submission: https://codeforces.com/contest/61/submission/394174774
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-11T18:31:06.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    char n[105], m[105];
    scanf("%s", n);
    scanf("%s", m);
    int len_n = strlen(n);
    int len_m = strlen(m); 
    if(len_n != len_m) {
        printf("Lengths are different\n");
        return 0;
    }
    for(int i = 0; i < len_n; i++) {
        if(n[i] == m[i]) {
            printf("0");
        } else {
            printf("1");
        }
    }
    return 0;
}
