#include <iostream>

using namespace std;

int main() {
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);

    int t;

    cin >> t;

    for(int i = 0; i < t; i++){
        string s;

        cin >> s;

        cout << s[0] << s[s.size() - 1] << "\n";
    }

    
}