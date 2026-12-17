// Codeforces: https://codeforces.com/contest/118/A
// Problem: String Task
// Submission: https://codeforces.com/contest/118/submission/392750332
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-30T17:29:19.000Z
// Rating: 1000
#include <stdio.h>
#include<ctype.h>
int main() {
    char str[100];
    
    scanf("%s", str);
    
    for (int i = 0; str[i] != '\0'; i++) {
        char c = tolower(str[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y') {
           continue;
        } 
        else {
         
            printf(".%c", c);
        }
    }
    
    printf("\n");
    return 0;
}
