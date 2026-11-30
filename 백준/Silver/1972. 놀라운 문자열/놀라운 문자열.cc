#include <iostream>
#include<map>
#include<cstring>

using namespace std;

int main()
{
    
    while(true){
        string msg;
        
        cin >> msg;
        
        if(msg == "*")
            break;
        
        if(msg.size() <= 2)
            cout << msg << " is surprising.\n";
        
        else{
            bool check = true;
            for(int d = 1; d < msg.size() - 1; d++){
                map<string, int> save;
                for(int j = 0; j + d < msg.size(); j++){
                    string s = "";
                    s += msg[j];
                    s += msg[j + d];
                    if(save[s] == 0)
                        save[s] = 1;
                    else
                        check = false;
                }
            }
            if(check)
                cout << msg << " is surprising.\n";
            else
                cout << msg << " is NOT surprising.\n";
        }
    }
}
