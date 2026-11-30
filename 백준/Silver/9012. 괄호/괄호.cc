#include<stdio.h>
#include<string.h>

int main(void)
{
	int n, i, a, stack;
	char vps[100]="";

	scanf("%d", &n);

	for (i = 0; i < n; i++)
	{
		stack = 0;
		scanf("%s", vps);
		
		for (a = 0; vps[a]; a++)
		{
			if (vps[a] == '(') stack++;
			else if (vps[a] == ')') 
			{
				if (stack-- == 0)break;
			}
		}
		if (stack != 0) printf("NO\n");
		else printf("YES\n");
	}

}