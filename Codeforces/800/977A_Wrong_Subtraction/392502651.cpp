// Codeforces: https://codeforces.com/contest/977/A
// Problem: Wrong Subtraction
// Submission: https://codeforces.com/contest/977/submission/392502651
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-28T16:54:57.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n, k;
    
    
    scanf("%d %d", &n, &k);
    
    
    for (int i = 0; i < k; i++) {
        
        
        if (n % 10 != 0) {
            n = n - 1;
        } 
        
        else {
            n = n / 10;
        }
    }
    
    printf("%d\n", n);
    
    return 0;
}
