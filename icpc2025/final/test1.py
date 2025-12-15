t = int(input())
for _ in range(t):
    n = int(input())
    arr = list(map(int, input().split()))
    res = sorted(set(arr))
    if len(res) < 2:
        print(-1)
    else:
        print(res[0], res[1])
