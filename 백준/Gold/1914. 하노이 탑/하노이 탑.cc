#include<stdio.h>

void print_2xp(int n) {
	unsigned long long arr[11] = {};
	int p = 10;
	const int div = 100000000;
	arr[p] = 1;
	while (n--)
		for (int i = p; i <= 10; arr[i++] = arr[i] * 2 % div)
			if (arr[i] * 2 > div) {
				if (i == p)p--;
				arr[i - 1]++;
			}
	for (int i = 10; i >= p; i--)
		if (arr[i] > div) {
			arr[i - 1]++;
			if (i == p)p--;
		}
	arr[10] -= 1;
	printf("%llu", arr[p]);
	for (int i = p + 1; i <= 10; i++)
		printf("%08llu", arr[i]);
	printf("\n");
}

void hanoi(int n, char a, char b, char c)
{
	if (n == 1) printf("%c %c\n", a, c);
	else {
		hanoi(n - 1, a, c, b);
		printf("%c %c\n", a, c);
		hanoi(n - 1, b, a, c);
	}
}

int main()
{
	int n;
	scanf("%d", &n);
	print_2xp(n);
	if(n<=20)
	hanoi(n,'1','2','3');
	return 0;
}