// Codeforces: https://codeforces.com/contest/734/A
// Problem: Anton and Danik
// Submission: https://codeforces.com/contest/734/submission/392875424
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-01T18:49:51.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    char str[100005]; 
    scanf("%d%s",&n,str);
    int a=0,d=0;
    for (int i = 0; i < n; i++) {
        if (str[i] == 'A') {
            a++;
        } else if (str[i] == 'D') {
            d++;
        }
    }
    
    if (a > d) {
        printf("Anton\n");
    } else if (d> a) {
        printf("Danik\n");
    } else {
        printf("Friendship\n");
    }
    
    return 0;
}
