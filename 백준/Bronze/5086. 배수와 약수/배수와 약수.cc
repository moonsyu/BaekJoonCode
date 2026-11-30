#include<iostream>

using namespace std;

int main() {
	int first, second;

	while (true) {
		cin >> first >> second;
		if (first == 0 && second == 0)
			break;

		if (first == (first / second) * second)
			cout << "multiple" << "\n";
		else if (second == (second / first) * first)
			cout << "factor" << "\n";
		else
			cout << "neither" << "\n";
	}

}