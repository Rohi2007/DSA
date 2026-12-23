x , y = map(int , input().split())
res1 = (x - (x // 10)) - y
rem = x - y
res2 = rem - (rem // 10)
print(min(res1 , res2))