#include<stdio.h>

int main(void)
{
	int n, i, a,b=1,c=0,j,d;

	scanf("%d", &n);
	
	for (i = 0; i < n; i++)
	{
		
		d = (2 * n - 1) / 2;
		for (j=i;j < d;j++)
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
}