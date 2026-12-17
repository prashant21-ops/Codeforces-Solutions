// Codeforces: https://codeforces.com/contest/158/A
// Problem: Next Round
// Submission: https://codeforces.com/contest/158/submission/392159383
// Language: GNU C11
// Submitted: 2026-09-26T12:21:10.000Z
// Rating: 800
#include <stdio.h>

int main() {
    int arr[55], n, c, i;
    int count = 0; 
    
    
    scanf("%d %d", &n, &c);
    
    
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]); 
    }
    
    int t= arr[c - 1];
    
    for(i = 0; i < n; i++) {
        
        if (arr[i] >= t && arr[i] > 0) {
            count++;
        }
    }
    
    printf("%d\n", count);
    
    return 0;
}
