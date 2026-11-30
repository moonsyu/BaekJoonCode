
a_leng, b_leng = map(int, input().split())

a = input().split()
b = input().split()

c=[]
ai = 0
bi = 0

while ai < len(a) and bi < len(b):
    if int(a[ai]) < int(b[bi]):
        c.append(a[ai])
        ai += 1
    else:
        c.append(b[bi])
        bi += 1

for i in range(ai, len(a)):
    c.append(a[i])

for i in range(bi, len(b)):
    c.append(b[i])

print(*c)

