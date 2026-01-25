n = int(input())
if n % 2 != 0:
    print(-1)
else:
    p = list(range(1, n+1))
    i = 1
    while i < n:
        p[i], p[i-1] = p[i-1], p[i]
        i += 2
    for x in p:
        print(x, end=' ')