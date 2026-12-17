// Codeforces: https://codeforces.com/contest/1/A
// Problem: Theatre Square
// Submission: https://codeforces.com/contest/1/submission/392968793
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-02T14:43:33.000Z
// Rating: 1000
#include <stdio.h>
 int main() {
      long long n,m,a;
      scanf("%lld%lld%lld",&n,&m,&a);
      
      long long l=(n + a -1) / a;
      
      long long w=(m+a-1) /a;
      long long count= l*w;
      
      printf("%lld",count);
      return 0;
 }
