// Codeforces: https://codeforces.com/contest/486/A
// Problem: Calculating Function
// Submission: https://codeforces.com/contest/486/submission/393297635
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-05T14:03:32.000Z
// Rating: 800
#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);

    long long r;

    if(n % 2 == 0) {
        r= n / 2;
    }
    else {
        r = -(n + 1) / 2;
    }

    printf("%lld\n", r);

    return 0;
}
