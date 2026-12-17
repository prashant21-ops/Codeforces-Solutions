// Codeforces: https://codeforces.com/contest/271/A
// Problem: Beautiful Year
// Submission: https://codeforces.com/contest/271/submission/393034685
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-03T06:37:19.000Z
// Rating: 800
#include <stdio.h>

int main()
{
        int y;
        scanf("%d",&y);
        while(y!=0) {
                y++;
                int a = y / 1000;          
                int b = (y / 100) % 10;    
                int c = (y / 10) % 10;     
                int d = y % 10;
                
                if (a != b && a != c && a != d && b != c && b != d && c != d) {
                        printf("%d\n",y);
                        break;
                }
        }
    return 0;
}
