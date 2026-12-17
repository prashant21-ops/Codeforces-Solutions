// Codeforces: https://codeforces.com/contest/785/A
// Problem: Anton and Polyhedrons
// Submission: https://codeforces.com/contest/785/submission/396084836
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-10-26T09:36:56.000Z
// Rating: 800
#include <stdio.h>

int main()
{
    long long int n;
    long long int count = 0;
    scanf("%lld", &n);
    int arr[5] = {4, 6, 8, 12, 20};
    char str[105];
    for (int i = 0; i < n; i++) {
        scanf("%s", str);
        if (str[0] == 'T') {
            count += arr[0];
        }
        else if (str[0] == 'C') {
            count += arr[1];
        }
        else if (str[0] == 'O') {
            count += arr[2];
        }
        else if (str[0] == 'D') {
            count += arr[3];
        }
        else if (str[0] == 'I') {
            count += arr[4];
        }
    }
    printf("%lld\n", count);

    return 0;
}
