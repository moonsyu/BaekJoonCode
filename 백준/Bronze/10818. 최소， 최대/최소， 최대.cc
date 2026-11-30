#include<cstdio>

int main(){
	int a;
	int arr[1000000];
	int max,min;
	
	scanf("%d", &a);
	
	for(int i = 0; i < a; i++){
		scanf("%d", &arr[i]);
		if(i == 0)
			max = min = arr[0];
		if(arr[i] > max)
			max = arr[i];
		if(arr[i] < min)
			min = arr[i];
	}
	printf("%d %d", min, max);
}