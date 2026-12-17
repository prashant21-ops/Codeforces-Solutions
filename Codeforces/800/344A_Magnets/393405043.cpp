// Codeforces: https://codeforces.com/contest/344/A
// Problem: Magnets
// Submission: https://codeforces.com/contest/344/submission/393405043
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-06T13:56:51.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char c[3], nc[3];
    scanf("%s", c);
    int groups = 1;
    
    for(int i = 1; i < n; i++) {
        scanf("%s", nc);
        if(c[1] == nc[0]) {
            groups++;
        }
        strcpy(c, nc);
    }
    
    printf("%d\n", groups);
    return 0;
}
