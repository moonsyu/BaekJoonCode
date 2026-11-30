#include<iostream>
#include<vector>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<long long> count(10000001, 0);

	count[2] = 2;
	count[3] = 3;
	for (int i = 4; i <= n; i++)
		count[i] = count[i - 1] % 10 + count[i - 2] % 10;

	cout << count[n] % 10;
}