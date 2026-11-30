#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    vector<vector<char>> lang(5,vector<char>(15,' '));
    string word;
    
    for(int i = 0; i < 5; i++){
        cin >> word;
        
        for(int j = 0; j < word.size(); j++)
            lang[i][j] = word[j];
    }
    
    for(int i = 0; i < 15; i++)
        for(int j = 0; j < 5; j++)
            if(lang[j][i] != ' ')
                cout << lang[j][i];
    
}