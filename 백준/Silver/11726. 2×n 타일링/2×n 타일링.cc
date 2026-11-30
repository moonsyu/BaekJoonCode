#include<stdio.h>

int main(void)
{
	unsigned long long arr[1001] = { 0, 1,2 }, i, n,result;

	scanf("%llu", &n);

	for (i = 3; i <= n; i++) {
		arr[i] = (arr[i - 1]%10007 +arr[i - 2]%10007)%10007;
	}

	printf("%llu", arr[n]);

	return 0;
}
