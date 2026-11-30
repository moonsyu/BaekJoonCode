#include<iostream>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll m;

	cin >> m;

	ll sum = 0, XOR = 0, mod;
	for (ll i = 0; i < m; i++) {
		cin >> mod;

		if (mod == 1) {
			int x;
			cin >> x;
			sum += x;
			XOR ^= x;
		}
		else if (mod == 2) {
			int x;
			cin >> x;
			sum -= x;
			XOR ^= x;
		}
		else if (mod == 3) {
			cout << sum << "\n";
		}
		else if (mod == 4) {
			cout << XOR << "\n";
		}
	}
}