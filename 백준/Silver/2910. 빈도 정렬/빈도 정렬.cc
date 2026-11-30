#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long
#define pll pair<ll, ll>
using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll n, c;

	cin >> n >> c;

	vector<pll> count;
	vector<vector<ll>> answer(n + 1, vector<ll>(0, 0));

	for (ll i = 0; i < n; i++) {
		ll num; cin >> num;

		bool check = true;
		for(auto &cnt : count)
			if (cnt.first == num) {
				cnt.second++;
				check = false;
				break;
			}
		if (check)
			count.push_back({ num, 1 });

		//for (ll j = 0; j < count.size(); j++)
		//	cout << count[j].first << " " << count[j].second << "\n";
		//cout << "\n";
	}

	for (auto &cnt : count)
		answer[cnt.second].push_back(cnt.first);

	for (ll i = n; i > 0; i--) {
		for (auto &ans : answer[i])
			for (ll k = 0; k < i; k++)
				cout << ans << " ";
	}
}