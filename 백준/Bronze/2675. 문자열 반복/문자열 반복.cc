#include<stdio.h>

int main(){
    char arr[20];
    int R,a;
    scanf("%d", &a);
    for(int k = 0; k < a; k++){
        scanf("%d %s", &R, arr);
        for(int i = 0; arr[i] != NULL; i++)
            for(int j = 0; j < R; j++)
                printf("%c", arr[i]);
        printf("\n");
    }
}