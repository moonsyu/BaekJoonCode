#include<iostream>
#include<vector>

using namespace std;

int main() {
    int total, sum = 0;
    int num;

    cin >> total >> num;

    for (int i = 0; i < num; i++) {
        int a, b;
        cin >> a >> b;
        sum += (a * b);
    }

    if (total == sum)
        cout << "Yes";
    else
        cout << "No";


}