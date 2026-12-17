// Codeforces: https://codeforces.com/contest/1899/A
// Problem: Game with Integers
// Submission: https://codeforces.com/contest/1899/submission/398979191
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-11-17T18:59:45.000Z
// Rating: 800
#include <stdio.h>

int main() {
        int t , n ;
        scanf("%d",&t);
        for(int i=0; i <t; i++) {
                scanf("%d",&n);
                if(n%3!=0) {
                        printf("First\n");
                }
                else {
                        printf("Second\n");
                }
                
        }
        return 0;
}
