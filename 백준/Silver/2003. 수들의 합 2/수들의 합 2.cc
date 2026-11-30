#include<iostream>
#include<deque>

using namespace std;

int main()
{
    long long n, m, count = 0;
    deque<int> save;
    cin >> n >> m;
    
    for(int i = 0; i < n; i++){
        int num;
        cin >> num;
        save.push_back(num);
    }
    
    for(int i = 0; i < n; i++){
        long long sum = 0;
        for(int j = i; sum < m && j < n; j++){
            sum += save[j];
            if(sum == m){
                count++;
                break;
            }
            else if (sum > m){
                break;
            }
        }
        
    }
    
    cout << count;
}
