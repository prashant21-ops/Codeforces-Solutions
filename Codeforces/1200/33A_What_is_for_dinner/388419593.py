# Codeforces: https://codeforces.com/contest/33/A
# Problem: What is for dinner?
# Submission: https://codeforces.com/contest/33/submission/388419593
# Language: Python 3
# Submitted: 2026-08-26T05:14:26.000Z
# Rating: 1200
import sys

def solve():
    data = sys.stdin.read().split()
    
    n = int(data[0])
    m = int(data[1])
    k = int(data[2])

    INF = 10**18
    row_min = [INF] * m

    index = 3

    for i in range(n):
        r = int(data[index])
        c = int(data[index + 1])
        index += 2

        r -= 1
        if c < row_min[r]:
            row_min[r] = c

    total = 0
    for x in row_min:
        total += x

    if total > k:
        print(k)
    else:
        print(total)


if __name__ == "__main__":
    solve()
