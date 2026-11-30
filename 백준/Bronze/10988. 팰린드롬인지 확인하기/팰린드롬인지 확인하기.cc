#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main() {
    string palindrome;

    cin >> palindrome;
    
    for(int i = 0; i < palindrome.size()/2; i++)
        if (palindrome[i] != palindrome[palindrome.size() - i - 1]){
            cout << 0;
            return 0;
        }
    cout << 1;
}