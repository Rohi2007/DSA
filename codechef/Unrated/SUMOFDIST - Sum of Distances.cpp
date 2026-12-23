# cook your dish here
for _ in range(int(input())):
    a, b, d = map(int, input().split())
    k = abs(a - b)
    if d < k :
        print(0)
    elif d == k:
        print(k + 1)
    else:
        print(2 if (d - k) % 2 == 0 else 0)