// Codeforces: https://codeforces.com/contest/236/A
// Problem: Boy or Girl
// Submission: https://codeforces.com/contest/236/submission/391670439
// Language: GNU C11
// Submitted: 2026-09-22T13:57:57.000Z
// Rating: 800
#include <stdio.h>

int main() {
    char str[1005];
    scanf("%1000s", str); 
    
    int dc = 0; 
    
    
    for (int i = 0; str[i] != '\0'; i++) {
        
        int id = 0;
        
        for (int j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                id = 1; 
                break;            
            }
        }
        
        
        if (id == 0) {
            dc++;
        }
    }
    
    
    if (dc % 2 == 0) {
        
        printf("CHAT WITH HER!\n");
    } else {
        
        printf("IGNORE HIM!\n");
    }
    
    return 0;
}
