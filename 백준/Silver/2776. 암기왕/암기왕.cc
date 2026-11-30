#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main()
{
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    int t;
    
    cin >> t;
    
    for(int i = 0; i < t; i++){
        deque<int> save;
        
        int n;
        cin >> n;
        
        for(int j = 0; j < n; j++){
            int num;
            cin >> num;
            save.push_back(num);
        }
        
        sort(save.begin(), save.end());
        cin >> n;
        
        for(int j = 0; j < n; j++){
            int num;
            cin >> num;
            bool check = binary_search(save.begin(), save.end(), num);
            if(check)
                cout << 1;
            else
                cout << 0;
            cout << "\n";
        }
        
    }
}
