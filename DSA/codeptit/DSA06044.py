n=int(input())
a=list(map(int,input().split()))

le=[]
chan=[]

for i in range(len(a)):
    if i%2==0:
        le.append(a[i])
    else:
        chan.append(a[i])

le.sort()
chan.sort(reverse=True)

res=[]
for i in range(len(a)):
    if i%2==0:
        res.append(le[i//2])
    else:
        res.append(chan[i//2])

print(' '.join(map(str,res)))
