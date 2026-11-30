#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main()
{
    long long n;
    deque<long long> tip;
    
    cin >> n;
    
    for(int i = 0; i < n; i++){
        long long num;
        cin >> num;
        tip.push_back(num);
    }
    
    sort(tip.begin(), tip.end());
    long long rank = 1, answer = 0;
    for(int i = tip.size() - 1; i >= 0; i--){
        if(tip[i] - (rank - 1) > 0)
            answer += tip[i] - (rank - 1);
        rank++;
        
    }
    
    
    cout << answer;
}
