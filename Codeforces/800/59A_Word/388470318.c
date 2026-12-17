// Codeforces: https://codeforces.com/contest/59/A
// Problem: Word
// Submission: https://codeforces.com/contest/59/submission/388470318
// Language: GNU C11
// Submitted: 2026-08-26T13:29:15.000Z
// Rating: 800
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char s[105];  
    scanf("%100s", s);  
    
    int u = 0, l = 0;
    
    for (int i = 0; s[i] != '\0'; i++) {
        if (isupper(s[i])) {
            u++;
        } else if (islower(s[i])) {
            l++;
        }
    }
    

    if (u > l) {
        for (int i = 0; s[i] != '\0'; i++) {
            s[i] = toupper(s[i]);
        }
    } else {
        for (int i = 0; s[i] != '\0'; i++) {
            s[i] = tolower(s[i]);
        }
    }
    
    printf("%s", s);
    return 0;
}
