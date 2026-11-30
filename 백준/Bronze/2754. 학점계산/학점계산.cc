#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);
    
    vector<vector<string>> score = {{"A+","4.3"}, {"A0","4.0"}, {"A-","3.7"}, {"B+","3.3"}, {"B0","3.0"}, {"B-","2.7"}, {"C+","2.3"}, {"C0","2.0"}, {"C-","1.7"}, {"D+","1.3"}, {"D0","1.0"}, {"D-","0.7"}, {"F", "0.0"}};

    string s;

    cin >> s;

    for(int i = 0; i < score.size(); i++)
        if(score[i][0] == s){
            cout << score[i][1];
            break;
        }

}