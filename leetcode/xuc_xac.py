mod = 1000000007
maxn = 1000006
f = [0] * (maxn + 1)
n = 3
f[0] = 1
for s in range(1, n + 1):
    for j in range(1, 7):
        if j <= s:
            f[s] = (f[s] + f[s - j]) % mod
print(f[n])
