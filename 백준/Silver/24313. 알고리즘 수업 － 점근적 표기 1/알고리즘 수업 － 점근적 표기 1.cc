#include<iostream>

using namespace std;

int main() {
    int a1, a0, c, n0;

    cin >> a1 >> a0 >> c >> n0;

    if ((a1 * n0 + a0) <= (c * n0) && (a1 * (100 + n0) / 2 + a0) <= (c * (100 + n0) / 2) && (a1 * 100 + a0) <= (c * 100))
        cout << 1;
    else
        cout << 0;
}