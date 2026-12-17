// Codeforces: https://codeforces.com/contest/41/A
// Problem: Translation
// Submission: https://codeforces.com/contest/41/submission/392834925
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-01T13:08:34.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    char s[105], t[105];
   
    scanf("%s %s", s, t);
    
    int len = strlen(s);
    
    if (len != strlen(t)) {
        printf("NO");
        return 0; 
    }
    
    
    for (int i = 0; i < len; i++) {
        
        
        if (s[i] != t[len - 1 - i]) {
            printf("NO");
            return 0; 
        }
    } 
    printf("YES");
    
    return 0;
}
