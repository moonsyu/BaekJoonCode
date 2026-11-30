#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int a_size, b_size;

	cin >> a_size >> b_size;

	vector<ll> a(a_size, 0);
	vector<bool> check(a_size, true);
	for (ll i = 0; i < a_size; i++) {
		cin >> a[i];

	}
	sort(a.begin(), a.end());

	vector<ll> answer;
	ll count = a_size;
	for (ll i = 0; i < b_size; i++) {
		ll num; cin >> num;

		ll index = lower_bound(a.begin(), a.end(), num) - a.begin();
		if (index < a_size) {
			if (a[index] == num) {
				check[index] = false;
				count--;
			}
		}
	}

	cout << count << "\n";
	for (ll i = 0; i < a_size; i++) {
		if (check[i])
			cout << a[i] << " ";
	}

}