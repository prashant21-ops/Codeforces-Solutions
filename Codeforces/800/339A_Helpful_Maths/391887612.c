// Codeforces: https://codeforces.com/contest/339/A
// Problem: Helpful Maths
// Submission: https://codeforces.com/contest/339/submission/391887612
// Language: GNU C11
// Submitted: 2026-09-24T14:21:13.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>

int main() {
    char str[105];
    scanf("%s", str);
    
    int len = strlen(str);
    
    for (int i = 0; i < len; i += 2) {
        
        for (int j = 0; j < len - 2; j += 2) {
            
            
            if (str[j] > str[j + 2]) {
                char temp = str[j];
                str[j] = str[j + 2];
                str[j + 2] = temp;
            }
        }
    }
    
    printf("%s\n", str);
    
    return 0;
}
