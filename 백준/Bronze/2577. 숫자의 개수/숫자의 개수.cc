#include<iostream>
#include<vector>

using namespace std;

int main(){
    int a, b, c;
    int num;
    cin >> a >> b >> c;
    num = a * b * c;
    
    vector<int> count(10);
    
    int devide = 10;
    
    while(num / devide != 0){
        count[num % devide / (devide / 10)]++;
        devide *= 10;
    }
    count[num % devide / (devide / 10)]++;
    
    for(int i = 0; i < 10; i++)
        cout << count[i] << "\n";
    
}