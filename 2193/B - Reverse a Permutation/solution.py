def solve():
    n = int(input())
    p = list(map(int, input().split()))
    is_desc = True
    for i in range(n):
        if p[i] != n - i:
            is_desc = False
            break
    if is_desc:
        print(*p)
        return
 
    pos = -1
    for i in range(n):
        if p[i] != n - i:
            pos = i
            break
    target = n - pos
    target_pos = -1
    for i in range(pos, n):
        if p[i] == target:
            target_pos = i
            break
    p[pos:target_pos+1] = p[pos:target_pos+1][::-1]
    print(*p)
 
t = int(input())
for _ in range(t):
    solve()