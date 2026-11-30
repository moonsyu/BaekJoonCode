#include<iostream>
#include<deque>

using namespace std;

int main()
{
    int n, count = 0;
    
    cin >> n;
    
    for(int i = 0; i < n; i++){
        string text;
        bool check = true;
        
        cin >> text;
        
        deque<char> save;
        save.push_back(text[0]);
        
        for(int j = 0; j < text.size(); j++){
            if(save[save.size() - 1] != text[j]){
                for(int k = 0; k < save.size(); k++){
                    if(text[j] == save[k]){
                        check = false;
                        break;
                    }
                }
                
                if(check)
                    save.push_back(text[j]);
                else
                    break;
            }
        }
        
        if(check)
            count++;
            
    }
    
    cout << count;
    
}
