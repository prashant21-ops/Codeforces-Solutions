// Codeforces: https://codeforces.com/contest/996/A
// Problem: Hit the Lottery
// Submission: https://codeforces.com/contest/996/submission/395681905
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-23T10:24:33.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int notes = 0;
    int arr[5] = {1, 5, 10, 20, 100};
    for (int i = 4; i >= 0; i--) {
        notes += n / arr[i]; 
        n = n % arr[i];      
    }
    printf("%d\n", notes);
    return 0;
}
