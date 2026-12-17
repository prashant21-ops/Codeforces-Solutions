// Codeforces: https://codeforces.com/contest/231/A
// Problem: Team
// Submission: https://codeforces.com/contest/231/submission/389206259
// Language: GNU C11
// Submitted: 2026-09-02T16:29:48.000Z
// Rating: 800
#include<stdio.h>
int main() {
        int n;
        int p=0;
        scanf("%d",&n);
        for(int i=0;i<n;i++) {
                int a,b,c;
                scanf("%d%d%d",&a,&b,&c);
                int s;
                s=a+b+c;
                if(s>=2) {
                        p++;
                }
        }
        printf("%d",p);
        return 0;
}
