// Codeforces: https://codeforces.com/contest/281/A
// Problem: Word Capitalization
// Submission: https://codeforces.com/contest/281/submission/392162817
// Language: GNU C11
// Submitted: 2026-09-26T12:48:04.000Z
// Rating: 800
#include <stdio.h>
#include <ctype.h>

int main() {
    char s[1005];

    scanf("%s", s);
    
    s[0] = toupper(s[0]);
    
    printf("%s\n", s);
    
    return 0;
}
