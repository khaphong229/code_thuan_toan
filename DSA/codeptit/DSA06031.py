from collections import deque

t = int(input())
for _ in range(t):
    n, k = map(int, input().split())
    a = list(map(int, input().split()))
    
    dq = deque()
    result = []
    
    for i in range(n):
        while dq and dq[0] <= i - k:
            dq.popleft()
        
        while dq and a[dq[-1]] <= a[i]:
            dq.pop()
        
        dq.append(i)
        
        if i >= k - 1:
            result.append(a[dq[0]])
    
    print(' '.join(map(str, result)))
