#include<stdio.h>

int main(void)
{
	int a, n, i, c, j, d=0, f=0;

	scanf("%d", &n);


	for (i = 0; i <= n; i++)
	{
		
		for (j = 0; j < d; j++)
		{
			printf(" ");
			
		}
		d++;
		c = 2 * n - 1;
		for (a = f * 2; a < c; a++)
		{
			printf("*");
		}
		f++;
		printf("\n");

	}
	return 0;
}