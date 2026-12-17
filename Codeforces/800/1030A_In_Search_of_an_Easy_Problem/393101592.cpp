// Codeforces: https://codeforces.com/contest/1030/A
// Problem: In Search of an Easy Problem
// Submission: https://codeforces.com/contest/1030/submission/393101592
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-03T17:28:40.000Z
// Rating: 800
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int counth=0;
    for(int i=0;i<n;i++) {
            int v;
            scanf("%d",&v);
            if(v==1) {
                    counth = 1;
            }
    }
    if(counth == 1) {
            printf("HARD\n");
    }
    else {
            printf("EASY\n");
    }
   

    return 0;
}
