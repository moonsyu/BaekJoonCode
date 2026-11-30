#include<iostream>

using namespace std;

int main() {
    int a, b, temp = 0;
    int devide = 10;
    cin >> a >> b;

    for (int i = 100; i > 0; i /= 10) {
        temp += a % devide / (devide / 10) * i;
        devide *= 10;
    }
    a = temp;
    devide = 10;
    temp = 0;

    for (int i = 100; i > 0; i /= 10) {
        temp += b % devide / (devide / 10) * i;
        devide *= 10;
    }
    b = temp;

    if (a > b)
        printf("%d", a);
    else
        printf("%d", b);
}