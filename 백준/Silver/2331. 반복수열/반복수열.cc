#include<iostream>
#include<map>
#include<deque>

using namespace std;

int main()
{
    
    long long a, p, ten = 10;
    
    map<long long, int> m;
    deque<long long> save;
    cin >> a >> p;

    save.push_back(a);
    m[a] = 1;

    while(true){
        ten = 10;
        
        while(a / ten >= 1){
            ten *= 10;
        }
        
        ten /= 10;
        long long sum = 0;
        
        while(ten != 0){
            long long mul = 1;
            
            for(int i = 0; i < p; i++){
                mul *= (a / ten);
                
            }
            
            sum += mul;
            a -= (a / ten) * ten;
            ten /= 10;
        }
        
        if(m[sum] == 0){
            m[sum] = 1;
            a = sum;
            save.push_back(sum);
        }
        else{
            save.push_back(sum);
            break;
        }
    }
    
    long long answer = 0;
    for(int i = 0; save[i] != save[save.size() - 1]; i++)
        answer++;
        
    cout << answer;
}
