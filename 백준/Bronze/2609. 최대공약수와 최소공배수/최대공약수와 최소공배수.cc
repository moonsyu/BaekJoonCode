#include<iostream>
using namespace std;

int max(int a, int b) {
	int c;
	c = a % b;
	if (c == 0)
		return b;
	return max(b, c);

}

int main() {

	int n1, n2;
	int answer;
	cin >> n1 >> n2;

	answer = max(n1, n2);
	cout << answer << "\n" << (n1 * n2) / answer;

}