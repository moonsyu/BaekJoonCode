#include<stdio.h>

int main(void)
{
	int a, n, i, c, j, d=0, f=0,b;

	scanf("%d", &n);

	b = 1;
	for (i = 0; i < n; i++)
	{
		d = (2 * n - 1) / 2;
		for (j = i; j < d; j++)
		{
			printf(" ");

		}
		c = 2 * b - 1;
		for (a = 0; a < c; a++)
		{
			printf("*");
		}
		printf("\n");
		b++;		
	}
	d = 1;
	for (i = 0; i <= n; i++)
	{
		for (j = 0; j < d; j++)
		{
			printf(" ");
			
		}
		d++;
		c = 2 * n - 3;
		for (a = f * 2; a < c; a++)
		{
			printf("*");
		}
		f++;
		printf("\n");

	}
	return 0;
}