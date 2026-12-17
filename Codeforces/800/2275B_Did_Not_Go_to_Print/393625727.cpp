// Codeforces: https://codeforces.com/contest/2275/B
// Problem: Did Not Go to Print
// Submission: https://codeforces.com/contest/2275/submission/393625727
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-07T17:10:28.000Z
// Rating: 800
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_N 200005

int main() {
    int t;
    if (scanf("%d", &t) != 1 || t <= 0) {
        fprintf(stderr, "Invalid enter again\n");
        return 1;
    }

    while (t--) {
        int n;
        if (scanf("%d", &n) != 1 || n <= 0 || n >= MAX_N) {
            fprintf(stderr, "Invalid");
            return 1;
        }
        char s[MAX_N];
        if (scanf("%s", s) != 1) {
            fprintf(stderr, "Failed");
            return 1;
        }
        if (strlen(s) != n) {
            fprintf(stderr, "string lengh mismatch");
            return 1;
        }
        int *stack = (int *)malloc(n * sizeof(int));
        if (!stack) {
            fprintf(stderr, "Memory failed");
            return 1;
        }
        int top = -1;
        int *printed = (int *)calloc(n + 1, sizeof(int));
        if (!printed) {
            fprintf(stderr, "Memory failed");
            free(stack);
            return 1;
        }
        for (int i = 0; i < n; i++) {
            int doc = i + 1;

            if (s[i] == '1') {
                if (top + 1 >= n) {
                    fprintf(stderr, "Stack overflow");
                    free(stack);
                    free(printed);
                    return 1;
                }
                stack[++top] = doc;
            }
            else if (s[i] == '2') {
                if (top >= 0) {
                    printed[stack[top]] = 1;
                    top--;
                }
                else {
                    printed[doc] = 1;
                }
            }
            else if (s[i] == '3') {
                printed[doc] = 1;
            }
            else {
                fprintf(stderr, "Invalid command: %c\n", s[i]);
                free(stack);
                free(printed);
                return 1;
            }
        }
        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (!printed[i]) {
                count++;
            }
        }
        printf("%d\n", count);
        for (int i = 1; i <= n; i++) {
            if (!printed[i]) {
                printf("%d ", i);
            }
        }
        if (count > 0) {
            printf("\n");
        } else {
            printf("\n");
        }

        free(stack);
        free(printed);
    }
    return 0;
}
