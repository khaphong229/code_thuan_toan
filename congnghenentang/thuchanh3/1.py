def first_fit(mem, sz):
    for i in range(len(mem)):
        if mem[i] >= sz:
            mem[i] -= sz
            return i, mem[i]
    return -1, 0

def best_fit(mem, sz):
    idx = -1
    min_diff = 999999
    
    for i in range(len(mem)):
        if mem[i] >= sz:
            diff = mem[i] - sz
            if diff < min_diff:
                min_diff = diff
                idx = i
    
    if idx != -1:
        mem[idx] -= sz
        return idx, mem[idx]
    return -1, 0

def worst_fit(mem, sz):
    idx = -1
    max_sz = -1
    
    for i in range(len(mem)):
        if mem[i] >= sz and mem[i] > max_sz:
            max_sz = mem[i]
            idx = i
    
    if idx != -1:
        mem[idx] -= sz
        return idx, mem[idx]
    return -1, 0

mem = [3, 8, 7, 10]
sz = int(input("Nhập kích thước tiến trình (MB): "))

print("\n=== First Fit ===")
m1 = mem.copy()
i, remain = first_fit(m1, sz)
if i != -1:
    print(f"Cấp phát vùng nhớ {i} (ban đầu {mem[i]} MB)")
    print(f"Dung lượng còn lại: {remain} MB")
    print(f"Danh sách vùng nhớ sau: {m1}")
else:
    print("Không đủ bộ nhớ!")

print("\n=== Best Fit ===")
m2 = mem.copy()
i, remain = best_fit(m2, sz)
if i != -1:
    print(f"Cấp phát vùng nhớ {i} (ban đầu {mem[i]} MB)")
    print(f"Dung lượng còn lại: {remain} MB")
    print(f"Danh sách vùng nhớ sau: {m2}")
else:
    print("Không đủ bộ nhớ!")

print("\n=== Worst Fit ===")
m3 = mem.copy()
i, remain = worst_fit(m3, sz)
if i != -1:
    print(f"Cấp phát vùng nhớ {i} (ban đầu {mem[i]} MB)")
    print(f"Dung lượng còn lại: {remain} MB")
    print(f"Danh sách vùng nhớ sau: {m3}")
else:
    print("Không đủ bộ nhớ!")
