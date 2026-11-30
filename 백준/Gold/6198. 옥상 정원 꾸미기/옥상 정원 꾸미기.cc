#include<stdio.h>

int stack[90000], stack_pointer = -1;

void push(int n)
{
	stack[++stack_pointer] = n;
}

int pop()
{
	stack_pointer--;
	return stack_pointer + 1;
}

int main()
{
	long long n, i, arr[99999], count = 0;

	scanf("%lld", &n);

	for (i = 0; i < n; i++)
	{
		scanf("%lld", &arr[i]);
	}
	push(arr[0]);
	for (i = 1; i < n; i++)
	{
		if (stack[stack_pointer] > arr[i])
		{
			push(arr[i]);
		}
		else if (stack[stack_pointer] <= arr[i])
		{
			while (stack[stack_pointer] <= arr[i])
			{
				count += pop();
				if (stack_pointer == -1) { break; }
			}
			push(arr[i]);
		}
	}
	for (i = stack_pointer; i > -1; i--)
	{
		count += pop();
	}
	printf("%lld", count);
}