t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    d = {}
    for i in a:
        if i in d:
            d[i] += 1
        else:
            d[i] = 1

    sorted_d = sorted(d.items(), key=lambda x: (-x[1], x[0]))
    
    for i in sorted_d:
        for j in range(i[1]): 
            print(i[0], end=' ')
    print()
