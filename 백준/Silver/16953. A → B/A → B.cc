#include<iostream>

using namespace std;

typedef long long ll;

ll func(ll a, ll b) {
	ll answer = 0;
	while (true) {
		answer++;
		//cout << "a : " << a << " b : " << b << "\n";
		if (b == a) {
			break;
		}
		else if (b % 10 == 1) {
			b /= 10;
		}
		else if (b % 2 == 0 && b > a) {
			b /= 2;
		}
		else {
			return -1;
		}
	}
	return answer;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll a, b;

	cin >> a >> b;

	cout << func(a, b);
	
}