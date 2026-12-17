// Codeforces: https://codeforces.com/contest/617/A
// Problem: Elephant
// Submission: https://codeforces.com/contest/617/submission/392446772
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-28T13:47:10.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);
    
    int steps = x / 5;
    
    
    if (x % 5 != 0) {
        steps++;
    }
    
    printf("%d\n", steps);
    
    return 0;
}
