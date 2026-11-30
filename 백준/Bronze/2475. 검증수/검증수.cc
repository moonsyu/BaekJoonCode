#include<iostream>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    int num, sum = 0;
    
    for(int i =0; i< 5; i++){
        cin >> num;
        sum += num * num;
    }
    
    cout << sum % 10;
    
}