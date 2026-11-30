n = int(input())

answer = 0
for i in range(n):
    list = []
    check = True

    s = input()
    for j in s:
        if j not in list:
            list.append(j)

        elif j in list and j != list[-1]:
            check = False
            break

    if check:
        answer += 1

print(answer)