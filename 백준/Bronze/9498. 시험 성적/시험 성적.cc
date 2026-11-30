#include<iostream>

using namespace std;

int main(){
    int grade;
    
    cin >> grade;
    
    if(grade / 10 >= 9)
        printf("A");
    else if(grade / 10 >= 8)
        printf("B");
    else if(grade / 10 >= 7)
        printf("C");
    else if(grade / 10 >= 6)
        printf("D");
    else
        printf("F");
}