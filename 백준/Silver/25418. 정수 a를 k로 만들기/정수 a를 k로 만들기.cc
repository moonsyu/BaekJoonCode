#include<iostream>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int a, k;

	cin >> a >> k;

	if (a == k)
		cout << 0;
	else {
		int count = 0;
		while (a != k) {
			count++;
			
			if (k % 2 == 0) {
				if (k / 2 < a) {
					k -= 1;
				}
				else {
					k /= 2;
				}
			}
			else {
				k -= 1;
			}
		}

		cout << count;
	}
}