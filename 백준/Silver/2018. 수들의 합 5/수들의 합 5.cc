#include <iostream>

using namespace std;

int main()
{
    int n, count = 0;
    
    cin >> n;
    
    for(int i = 1; i <= n; i++){
        int sum = 0;
        for(int j = i; sum <= n; j++){
            sum += j;
            if(sum == n){
                //cout << i << " " << j << "\n";
                count++;
                break;
            }
        }
    }
    
    cout << count;
}
