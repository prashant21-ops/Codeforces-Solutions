// Codeforces: https://codeforces.com/contest/110/A
// Problem: Nearly Lucky Number
// Submission: https://codeforces.com/contest/110/submission/392831736
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-01T12:41:44.000Z
// Rating: 800
#include <stdio.h>

int main() {
    long long int n;
    scanf("%lld", &n);
    
    int count = 0;

    
    while (n != 0) {
        
        int ld= n % 10;
        
        
        if (ld== 4 || ld== 7) {
            count++;
        }
        

        n = n / 10;
    }

    if (count == 4 || count == 7) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
