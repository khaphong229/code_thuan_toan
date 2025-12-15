n=int(input())
m=int(input())
a=list(map(int, input().split()))

b=[]
a.sort()
for i in range(m, n, m):
    b.append(a[i])
print(sum(b))
