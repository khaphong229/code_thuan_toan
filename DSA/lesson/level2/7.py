import math

n = int(input())
a = []
for i in range(n):
    b = list(map(int, input().split()))
    a.append(b)

max_val = -math.inf
for i in range(n):
    max_val = max(math.gcd(a[i][0], a[i][1]), max_val)
print(max_val)
