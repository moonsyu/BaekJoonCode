#include<iostream>

using namespace std;

int main() {
    long long mul, people, area;

    cin >> people >> area;

    mul = people * area;

    for (int i = 0; i < 5; i++) {
        long long num;
        cin >> num;
        cout << num - mul << " ";
    }
}