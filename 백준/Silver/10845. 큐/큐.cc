#include<stdio.h>
#include<string.h>

int que[100000], f = -1, r = -1;

void push(int n)
{
	que[++r] = n;
}

int pop()
{
	if (f == r) return -1;
	return que[++f];
}

int front()
{
	if (f == r) return -1;
	return que[f+1];
}

int rear()
{
	if (f == r) return -1;
	return que[r];
}

int size()
{
	return r - f;
}

bool empty()
{
	return f == r;
}


int main()
{
	char str[500] = "";
	int n, i, y;

	scanf("%d", &n);

	for (i = 0; i < n; i++)
	{
		scanf("%s", str);
		
		if (strcmp(str, "push") == 0) 
		{
			scanf("%d", &y);
			push(y);
		}
		if (strcmp(str, "pop") == 0)
		{
			printf("%d\n", pop());
		}
		if (strcmp(str, "empty") == 0)
		{
			printf("%d\n", empty());
		}
		if (strcmp(str, "back") == 0)
		{
			printf("%d\n", rear());
		}
		if (strcmp(str, "front") == 0)
		{
			printf("%d\n", front());
		}
		if (strcmp(str, "size") == 0)
		{
			printf("%d\n", size());
		}
	}
}