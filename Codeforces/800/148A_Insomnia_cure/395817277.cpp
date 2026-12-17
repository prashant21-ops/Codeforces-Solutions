// Codeforces: https://codeforces.com/contest/148/A
// Problem: Insomnia cure
// Submission: https://codeforces.com/contest/148/submission/395817277
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-24T09:26:27.000Z
// Rating: 800
#include <stdio.h>

int main()
{
        int k,l,m,n,d;
        int count=0 ;
        if(scanf("%d%d%d%d%d",&k,&l,&m,&n,&d) !=5) {
                return 0;
        }
        if(k==1 || l==1 || m==1 || n==1) {
                printf("%d",d);
                return 0;
        }
        for(int i = 1; i<=d; i++) {
                if(i%k==0 || i%l==0 || i%m==0 || i%n==0 ) {
                        count++;
                }
        }
        printf("%d",count);
        return 0;
}
