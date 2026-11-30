#include<iostream>

using namespace std;

int main() {
    int a, b;

    cin >> a >> b;

    cout << a * (b % 10) << "\n" << a * (b % 100 - b % 10) / 10 << "\n" << a * (b - b % 100) / 100 << "\n";
    cout << a * (b % 10) + a * (b % 100 - b % 10) + a * (b - b % 100);

}