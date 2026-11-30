#include<iostream>
#include<vector>

using namespace std;

typedef long long ll;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<ll> dp = { 1, 3 };

	for (int i = 2; i < n; i++) {
		dp.push_back((dp[i - 1] + dp[i - 2] * 2) % 10007);
	}

	cout << dp[n - 1];
}