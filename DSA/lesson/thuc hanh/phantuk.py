t=int(input())

i = 1
while(i<=t):
    test=list(map(int, input().split()))
    m=test[0]
    n=test[1]
    k=test[2]
    a=list(map(int, input().split()))
    b=list(map(int, input().split()))
    c=a+b
    c.sort()
    print(c[k-1])

    i+=1
