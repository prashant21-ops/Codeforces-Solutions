// Codeforces: https://codeforces.com/contest/546/A
// Problem: Soldier and Bananas
// Submission: https://codeforces.com/contest/546/submission/392747930
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-09-30T17:07:33.000Z
// Rating: 800
#include <stdio.h>
int main() {
	int k,m,w;
	scanf("%d%d%d",&k,&m,&w);
	int sum =0;
	for(int i=0;i<=w;i++) {
		sum= sum + (i*k);
	}
	int result=0;
	result=sum-m;
	if (result <= 0) {
        printf("0\n");
    } 
    else {
        printf("%d\n", result);
    }
    
    return 0;
}
