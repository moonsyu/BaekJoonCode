#include<stdio.h>

int main(){
    int arr[8];
    int c1, c2;
    c1 = c2 = 0;
    for(int i = 0; i < 8; i++){
        scanf("%d", &arr[i]);
    }
    for(int j = 0; j < 8; j++){
        if(arr[j] == j + 1)
            c1++;
        else if(arr[j] == 8 - j)
            c2++;
    }
    if(c1 == 8)
        printf("ascending");
    else if(c2 == 8)
        printf("descending");
    else
        printf("mixed");
}