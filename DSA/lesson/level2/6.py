n=int(input())
a=list(map(int, input().split()))
max_el=max(a)+1

b=[0]*max_el
for i in a:
    b[i]+=1

max_val=max(b)
tmp=[]
for i in range(len(b)):
    if b[i]==max_val:
        tmp.append(i)
if len(tmp)==1:
    print(tmp[0])
else:
    tmp.sort(reverse=True)
    print(tmp[0])
