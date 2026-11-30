#include<iostream>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	unsigned long long n, x = 2, y = 1, z;

	cin >> n;

	if (n == 1)
		cout << y;
	else if (n == 2)
		cout << x;
	else {
		for (int i = 2; i < n; i++) {
			z = (x + y) % 15746;
			y = x % 15746;
			x = z % 15746;
		}
		cout << z;
	}
}