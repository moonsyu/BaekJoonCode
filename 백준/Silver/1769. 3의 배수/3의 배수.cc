#include <iostream>

using namespace std;

int main()
{
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    unsigned long long n, ten, count = 0;
    
    string num;
    
    cin >> num;
    
    
    if(num.size() == 1){
        n = stoi(num);
    }
    else{
        unsigned long long sum = 0;
        for(int i = 0; i < num.size(); i++){
            sum += (num[i] - '0');
        }
        n = sum;
        count++;
    }
    
    while(n / 10 > 0){
        count++;
        ten = 1;
        while(n / ten != 0)
            ten *= 10;
    
        ten /= 10;
        
        unsigned long long sum = 0;
        
        while(ten >= 1){
            sum += n / ten;
            n -= (n / ten) * ten;
            ten /= 10;
        }
        
        n = sum;
        //cout << sum << "\n";
    }
    
    cout << count << "\n";
    
    if(n % 3 == 0)
        cout << "YES";
    else
        cout << "NO";
}
