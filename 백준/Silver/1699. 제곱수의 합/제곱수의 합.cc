#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<int> dp = { 0, 1, 2, 3, 1 };
	vector<int> square = { 1 , 4 };
	for (int i = 5; i <= n; i++) {
		int count = 100000;

		if (pow(int(sqrt(i)), 2) == i) {
			square.push_back(i);
			count = 1;
		}
		else {
			int size = square.size(), num = i;
			
			for (int j = 0; j < size; j++) {
				count = min(count, dp[i - square[j]] + 1);
			}
		}

		dp.push_back(count);
	}

	//for (int i = 0; i < square.size(); i++)
	//	cout << square[i] << " ";
	//cout << "\n";
	cout << dp[n];

}