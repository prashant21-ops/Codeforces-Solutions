// Codeforces: https://codeforces.com/contest/69/A
// Problem: Young Physicist
// Submission: https://codeforces.com/contest/69/submission/393874136
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-09T17:55:42.000Z
// Rating: 1000
#include <stdio.h>

int main() {
     int n;
     scanf("%d",&n);
     int sumx=0,sumy=0,sumz=0;
     for(int i =0;i <n; i++) {
          int x,y,z;
          scanf("%d%d%d",&x,&y,&z);
          sumx+=x;
          sumy+=y;
          sumz+=z;
          
     }
     if (sumx == 0 && sumy == 0 && sumz == 0) {
     printf("YES");
     } 
     else {
     printf("NO");
     }
     return 0;
}
