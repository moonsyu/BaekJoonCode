#include<stdio.h>

int main(){
    char arr[80];
    int a, p, total;
    
    scanf("%d", &a);
    for(int i = 0; i < a; i++){
        p = total = 0;
        scanf("%s", arr);
        for(int j = 0; arr[j] != NULL; j++){
            if(arr[j] == 'O'){
				p++;
				total += p;
			}
            if(arr[j] == 'X'){
                p = 0;
            }
        }
        printf("%d\n", total);
    }
}