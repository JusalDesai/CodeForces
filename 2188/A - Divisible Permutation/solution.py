import sys
def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    t = int(input_data[0])
    for k in range(1, t + 1):
        n = int(input_data[k])
        result = []
        l, r = 1, n
        for i in range(n):
            if i % 2 == 0:
                result.append(l)
                l += 1
            else:
                result.append(r)
                r -= 1
        print(*(result[::-1]))
if __name__ == "__main__":
    solve()