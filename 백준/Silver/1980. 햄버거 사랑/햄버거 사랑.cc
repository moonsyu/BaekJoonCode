#include<iostream>
#include<deque>

using namespace std;

int main()
{
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    int n, m, t;
    
    cin >> n >> m >> t;
    
    int answer = 0, cola = t;
    deque<int> queue;
    
    while(true){
        if(cola >= n && n <= m){
            queue.push_back(n);
            cola -= n;
        }
        else if(cola >= m && n > m){
            queue.push_back(m);
            cola -= m;
        }
        else{
            answer = queue.size();
            break;
        }
    }
    
    int rest = cola;
    for(int i = 0; i < m + n; i++){
        if(rest < cola){
            answer = queue.size();
            cola = rest;
        }
        
        if(cola == 0)
            break;
            
        if(n > m){
            if(rest >= n){
                rest -= n;
                queue.push_back(n);
            }
            else if(!queue.empty()){
                rest += queue.front();
                queue.pop_front();
            }
        }
        else{
            if(rest >= m){
                rest -= m;
                queue.push_back(m);
            }
            else if(!queue.empty()){
                rest += queue.front();
                queue.pop_front();
            }
        }
    }
    
    cout << answer << " " << cola;
}
