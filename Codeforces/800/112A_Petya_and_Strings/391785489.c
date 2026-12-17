// Codeforces: https://codeforces.com/contest/112/A
// Problem: Petya and Strings
// Submission: https://codeforces.com/contest/112/submission/391785489
// Language: GNU C11
// Submitted: 2026-09-23T14:10:53.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char str1[105]; 
    char str2[105];

    scanf("%s %s", str1, str2);
    
    for(int i = 0; str1[i] != '\0'; i++) {
        str1[i] = tolower(str1[i]);
    }
    
    for(int i = 0; str2[i] != '\0'; i++) {
        str2[i] = tolower(str2[i]);
    }

    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("0\n");
    } else if (result < 0) {
        printf("-1\n");
    } else {
        printf("1\n");
    } 
    
    return 0;
}
