from math import *

t = int(input())
for _ in range(t):  
    n1, n2, n3 = map(int, input().split())
    
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    c = list(map(int, input().split()))
    

    set_a = set(a)
    set_b = set(b)
    set_c = set(c)
    
    inter = set_a.intersection(set_b).intersection(set_c)
    
    if inter:  
        print(*sorted(inter))
    else:
        print(-1)  
