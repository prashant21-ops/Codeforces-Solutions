// Codeforces: https://codeforces.com/contest/96/A
// Problem: Football
// Submission: https://codeforces.com/contest/96/submission/393508145
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-07T13:25:32.000Z
// Rating: 900
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    scanf("%s", str);
    int c=0,f=0;
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == str[i+1]) {
            c++;
        }
        else {
            c = 0;  
        }
        if(c >= 6) {  
            f = 1;
            break;
        }
    }
    if(f) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}
