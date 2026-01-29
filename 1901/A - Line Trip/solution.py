t = int(input())
for a in range(t):
    n, x = map(int, input().split())
    stations = list(map(int, input().split()))
 
    biggest_gap = stations[0]
    for i in range(1, n):
        gap = stations[i] - stations[i-1]
        if gap > biggest_gap:
            biggest_gap = gap
    
    print(max(biggest_gap, 2*(x-stations[-1])))