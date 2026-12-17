// Codeforces: https://codeforces.com/contest/266/A
// Problem: Stones on the Table
// Submission: https://codeforces.com/contest/266/submission/392623264
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-29T15:24:41.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    char str[100];
    int count = 0; 
    
    
    scanf("%d", &n);
    
    
    scanf("%s", str);
    
    
    for (int i = 1; i < n; i++) {
        
        if (str[i] == str[i - 1]) {
            count++; 
        }
    }
    
    
    printf("%d\n", count);
    
    return 0;
}
