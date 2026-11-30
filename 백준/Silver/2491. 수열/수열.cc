#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<int> num(n);

	for (int i = 0; i < n; i++)
		cin >> num[i];

	int current = num[0], answer = 1;
	vector<int> dp_up(n, 1);
	vector<int> dp_down(n, 1);

	for (int i = 1; i < n; i++) {
		if (current <= num[i]) {
			dp_up[i] += dp_up[i - 1];
		}
		
		if (current >= num[i]) {
			dp_down[i] += dp_down[i - 1];
		}

		answer = max({answer, dp_up[i], dp_down[i]});
		current = num[i];

	}

	cout << answer;
}