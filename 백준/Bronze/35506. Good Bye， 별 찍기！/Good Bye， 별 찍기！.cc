#include <iostream>
#include <algorithm>

using namespace std;

int main() {
	int n;
	cin >> n;

	for (int i = 0; i < n * 2; i++) {
		for (int j = i + 1; j < n * 2; j++) {
			cout << " ";
		}
		cout << "*";

		if (i < n) {
			for (int j = 0; j < n; j++) {
				cout << " ";
			}
		} else {
			for (int j = 0; j < i + i - n + 1; j++) {
				cout << " ";
			}
		}

		cout << "*";

		if (i < n) {
			for (int j = 0; j < 1 + i * 2; j++) {
				cout << " ";
			}
		}
		else {
			for (int j = 0; j < i * 2 - ((i % n) * 4) - 1; j++) { 
				cout << " ";
			}
		}

		cout << "*";

		for (int j = 0; j < abs(n - 1 - i); j++) {
			cout << " ";
		}

		if (i < n * 2 - 1) {
			cout << "\n";
		}
	}
}