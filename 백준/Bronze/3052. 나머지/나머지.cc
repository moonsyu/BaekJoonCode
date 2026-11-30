#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    vector<int> save;
    
    for(int i = 0; i < 10; i++){
        int num; cin >> num;
        
        num %= 42;
        bool check = true;
        for(auto &n : save)
            if(n == num)
                check = false;
        if(check)
            save.push_back(num);
    }
    
    cout << save.size();
    
}