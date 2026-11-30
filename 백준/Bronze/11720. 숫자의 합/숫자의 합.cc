#include <cstdio>

int main() {
	char arr[100];
	int a, total = 0;
	scanf("%d", &a);
	scanf("%s", arr);
	for(int i = 0; i < a; i++)
		total += arr[i];
	printf("%d", total - (48 * a));
}