def solve(k):
    string=''
    for i in range(1,k+1):
        string+=str(i)
    arr=[i for i in string]
    return arr[k-1]
        
q=int(input())
for _ in range(q):
    k=int(input())
    print(solve(k))