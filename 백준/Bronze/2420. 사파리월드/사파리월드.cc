#include<iostream>
#include<cmath>

using namespace std;

typedef long long ll;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    ll n, m;
    
    cin >> n >> m;
    
    cout << abs(n - m);
}