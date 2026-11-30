#include<iostream>
#include<vector>

using namespace std;

int main() {
    string long_num = "long ";
    int size;

    cin >> size;

    for (int i = 1; i <= size; i += 4)
        cout << long_num;

    cout << "int";
}