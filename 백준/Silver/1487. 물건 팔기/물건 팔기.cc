#include <iostream>
#include<algorithm>
#include<deque>

using namespace std;

int main()
{
    int n;
    deque<pair<long long, long long>> save;
    
    cin >> n;
    
    for(int i = 0; i < n; i++){
        long long x, y;
        cin >> x >> y;
        save.push_back(make_pair(x, y));
        
    }
    
    sort(save.begin(), save.end());
    
    long long answer = save[save.size() - 1].first, answer_sum = 0;
    
    for(int i = save.size() - 1; i >= 0; i--){
        long long sum = 0;
        for(int j = save.size() - 1; j >= i; j--){
            if(save[i].first > save[j].second)
                sum += save[i].first - save[j].second;
        }
        //cout << save[i].first << " " << answer_sum << " " << sum << "\n";
        if(answer_sum <= sum){
            answer = save[i].first;
            answer_sum = sum;
        }
    }
    if(answer_sum == 0)
        cout << 0;
    else
        cout << answer;
}
