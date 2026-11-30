#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, m;

	cin >> n >> m;

	vector<ll> day(n);
	for (int i = 0; i < n; i++) {
		cin >> day[i];
	}

	ll money = 0;
	for (int i = 0; i < m; i++) {
		money += day[i];
	}

	ll answer = money;
	for (int i = m; i < n; i++) {
		money = money - day[i - m] + day[i];
		answer = max(answer, money);	
	}

	cout << answer;

}