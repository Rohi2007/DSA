# cook your dish here
n = int(input())
for _ in range(n):
    N = int(input())
    s = input().strip()
    score = 0
    prev_hit = False
    for shot in s:
        if shot == '1':
            if prev_hit:
                score += 2
            else:
                score += 1
            prev_hit = True
        else:
            prev_hit = False
    print(score)