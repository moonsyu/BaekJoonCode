#include <iostream>
#include<cstring>

using namespace std;

int main()
{
    string lang, s = "";
    
    cin >> lang;
    
    bool pp = false, jv = false, check = true;
    
    for(int i = 0; i < lang.size(); i++){
        if(lang[i] <= 'Z')
            jv = true;
        else if(lang[i] == '_')
            pp = true;
    }
    
    if(jv && pp)
        check = false;
    else if(lang[0] == '_' || lang[lang.size() - 1] == '_')
        check = false;
    else if(jv){
        if(lang[0] <= 'Z'){
            check = false;
        }
        for(int i = 0; i < lang.size(); i++){
            if(lang[i] >= 'A' && lang[i] <= 'Z'){
                char ch = lang[i] + 32;
                s += '_';
                s += ch;
            }
            else
                s += lang[i];
        }
    }
    else if(pp){
        for(int i = 0; i < lang.size(); i++){
            if(lang[i] == '_'){
                if(i + 1 < lang.size()){
                    if(lang[i + 1] == '_')
                        check = false;
                    else{
                        char ch = lang[++i] - 32;
                        s += ch;
                    }
                }
            }
            else
                s += lang[i];
        }
    }
    
    if(!pp & !jv)  
        cout << lang;
    else if(check)
        cout << s;
    else
        cout << "Error!";
}
