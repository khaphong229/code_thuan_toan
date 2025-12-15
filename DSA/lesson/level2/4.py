import math 

n=int(input())
m=int(input())
a=list(map(int, input().split()))

minVal = math.inf
maxVal = -math.inf

for i in range(n-m+1):
    curSum=a[i]
    for j in range(i+1, i+m):
        curSum+=a[j]
    minVal = min(minVal, curSum)
    maxVal = max(maxVal, curSum)
print(maxVal - minVal)
