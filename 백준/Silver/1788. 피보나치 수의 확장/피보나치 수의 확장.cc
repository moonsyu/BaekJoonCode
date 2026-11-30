#include<iostream>
#include<cmath>

using namespace std;

int main(){
    
    int n;
    
    cin >> n;
    
    if(n == 0){
        cout << 0 << "\n" << 0;
    }
    else if(n > 0){
        long long x, y, z;
        x = 0;
        y = 1;
        for(long long i = 0; i < n; i++){
            z = (x + y) % 1000000000;
            x = y % 1000000000;
            y = z % 1000000000;
        }
        
        cout << 1 << "\n" << x;
        
    }
    else{
        n = abs(n);
        long long x, y, z;
        x = 0;
        y = 1;
        for(long long int i = 0; i < n; i++){
            z = (y - x) % 1000000000;
            y = x % 1000000000;
            x = z % 1000000000;
            //cout << z << " " << y << " " << x << "\n";
        }
        
        if(x > 0)
            cout << 1 << "\n";
        else if(y == 0)
            cout << 0 << "\n";
        else
            cout << -1 << "\n";
            
        cout << abs(x);
    }
}
