#include<stdio.h>
#include<string.h>

int stack[100000], stack_pointer = -1;

int top()
{
	if (stack_pointer == -1) return stack_pointer;
	return stack[stack_pointer];
}

int pop()
{
	if (stack_pointer == -1) return stack_pointer;
	return stack[stack_pointer--];
}

void push(int y)
{
	stack[++stack_pointer] = y;
}

bool empty()
{
	return stack_pointer == -1;
}

int size()
{
	return stack_pointer + 1;
}

int main() 
{
	char str[500] = "";
	int n, i, y;

	scanf("%d", &n);

	for (i = 0; i < n; i++)
	{
		scanf("%s", str);
		if (strcmp(str,"push") == 0) { 
			scanf("%d", &y);
			push(y);
		}
		if (strcmp(str,"top") == 0) {
			printf("%d\n", top());
		}
		if (strcmp(str, "pop") == 0) {
			printf("%d\n", pop());
		}
		if (strcmp(str, "empty") == 0) {
			printf("%d\n", empty());
		}
		if (strcmp(str, "size") == 0) {
			printf("%d\n", size());
		}
	}

}