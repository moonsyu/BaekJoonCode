#include<stdio.h>

int main(){
    int arr[9];
    int order, max = 0;
    
    for(int i = 0; i < 9; i++){
        scanf("%d", &arr[i]);
        if(arr[i] > max){
            order = i + 1;
            max = arr[i];
        }
    }
    printf("%d\n%d", max, order);
}