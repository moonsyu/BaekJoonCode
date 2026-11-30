#include<iostream>
#include<vector>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, m;

	cin >> n >> m;

	vector<vector<ll>> table(n + 1, vector<ll>(m + 1, 0));

	table[1][1] = 1;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			table[i][j] += (table[i - 1][j] + table[i][j - 1] + table[i - 1][j - 1]) % 1000000007;
		}
	}

	cout << table[n][m];
}