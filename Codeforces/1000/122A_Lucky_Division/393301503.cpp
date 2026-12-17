// Codeforces: https://codeforces.com/contest/122/A
// Problem: Lucky Division
// Submission: https://codeforces.com/contest/122/submission/393301503
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-05T14:35:31.000Z
// Rating: 1000
#include <stdio.h>

int l(int n) {
    while (n > 0) {
        int d = n % 10; 
        
        if (d != 4 && d != 7) {
            return 0; 
        }
        
        n = n / 10; 
    }
    return 1; 
}
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        
        
        if (l(i) == 1 && n % i == 0) {
            printf("YES\n");
            return 0; 
        }
    }
    printf("NO\n");
    return 0;
    
}
