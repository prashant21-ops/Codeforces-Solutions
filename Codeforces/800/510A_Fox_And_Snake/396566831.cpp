// Codeforces: https://codeforces.com/contest/510/A
// Problem: Fox And Snake
// Submission: https://codeforces.com/contest/510/submission/396566831
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-29T13:19:50.000Z
// Rating: 800
#include <stdio.h>

int main()
{
       int x,y;
       scanf("%d%d",&x,&y);
       int a[x][y];
       for(int i=0;i<x;i++){
               for(int j=0;j<y;j++){
               if(i%2==0){
                       printf("#");
               }
               else{
                if(i%4==3){
                        if(j==0){
                        printf("#");}
                        else{
                                printf(".");
                        }
                        
                }
                else{
                        if(j==y-1){
                                printf("#");
                        }
                        else{
                                printf(".");
                        }
                }
                       
               }
       }
               printf("\n");
       }
        return 0;
}
