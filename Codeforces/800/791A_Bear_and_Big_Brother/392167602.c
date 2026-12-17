// Codeforces: https://codeforces.com/contest/791/A
// Problem: Bear and Big Brother
// Submission: https://codeforces.com/contest/791/submission/392167602
// Language: GNU C11
// Submitted: 2026-09-26T13:27:46.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int l, b;
    int y = 0; 

    scanf("%d %d", &l, &b);

    while (l <= b) {
        l = l * 3; 
        b = b * 2; 
        y++;       
    }

    
    printf("%d\n", y);

    return 0;
}
