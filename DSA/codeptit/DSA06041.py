t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    d = dict()
    for i in a:
        if i in d:
            d[i] += 1
        else:
            d[i] = 1
    
    max_freq = 0
    result = -1
    for key in d.keys():
        if d[key] > max_freq: 
            max_freq = d[key]
            result = key
    
    if max_freq > n // 2:
        print(result)
    else:
        print("NO")
