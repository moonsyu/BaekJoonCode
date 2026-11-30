#include<stdio.h>

int main(void)
{
	int arr[100] = { 0, 1 }, i, a;

	scanf("%d", &a);

	for(i=2;i<=a;i++)
	arr[i] = arr[i - 1] + arr[i - 2];

	printf("%d\n", arr[a]);

	return 0;
}
