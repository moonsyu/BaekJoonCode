#include<stdio.h>

int main(void)
{
	unsigned long long arr[91] = { 0, 1 }, i, n,result;

	scanf("%llu", &n);

	for (i = 2; i <= n; i++) {
		arr[i] = arr[i - 1] + arr[i - 2];
	}

	printf("%llu", arr[n]);

	return 0;
}
