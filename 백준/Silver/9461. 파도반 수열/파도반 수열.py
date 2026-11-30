from sys import *

def main():
    leng = [1, 1, 1, 2, 2, 3, 4, 5, 7, 9]

    t = int(stdin.readline())


    for i in range(t):
        n = int(stdin.readline())
        size = len(leng)
        for j in range(size, n + 1):
            #stdout.write(f'{leng[j - 1]} {leng[j - 5]}\n')
            leng.append(leng[j - 1] + leng[j - 5])

        stdout.write(f'{leng[n - 1]}\n')

if __name__ == "__main__":
    main()