n=int(input())
m=int(input())

a=[]
for i in range(m):
    b=[]
    for j in range(3):
        b.append(int(input()))
    a.append(b)

check=[[ 0 for _ in range(n)] for _ in range(n)]

