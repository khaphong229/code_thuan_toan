t=int(input())
for _ in range(t):
    n,m=map(int,input().split())
    a=list(map(int,input().split()))
    b=list(map(int, input().split()))

    maxx_a=max(a)
    minn_b=min(b)

    print(maxx_a * minn_b)
