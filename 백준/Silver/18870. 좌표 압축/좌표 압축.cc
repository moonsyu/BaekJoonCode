#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long
#define pll pair<long long, long long>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<pll> x;
	for (int i = 0; i < n; i++) {
		int num; cin >> num;
		x.push_back({num, i});
	}

	sort(x.begin(), x.end());

	ll count = 0, current = x[0].first;

	for (int i = 0; i < n; i++) {
		if (current != x[i].first) {
			count++;
			current = x[i].first;
		}
		x[i].first = x[i].second;
		x[i].second = count;
	}

	sort(x.begin(), x.end());

	for (int i = 0; i < n; i++)
		cout << x[i].second << " ";
}