// Codeforces: https://codeforces.com/contest/200/B
// Problem: Drinks
// Submission: https://codeforces.com/contest/200/submission/393417662
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-06T15:42:10.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    float arr[n];
    float sum = 0;
    
    for(int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }
    
    float average = sum / n;
    printf("%.12f\n", average);
    
    return 0;
}
