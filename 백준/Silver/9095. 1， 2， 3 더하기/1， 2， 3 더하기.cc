#include<iostream>

using namespace std;

long long cnt = 0;

void repeat(long long n, long long sum) {
	if (sum == n) {
		//cout << "\n";
		cnt++;
	}
	else if (sum < n) {
		//cout << 1 << " ";
		repeat(n, sum + 1);
		//cout << 2 << " ";
		repeat(n, sum + 2);
		//cout << 3 << " ";
		repeat(n, sum + 3);
	}
	//else {
	//	cout << "fail\n";
	//}
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int t;

	cin >> t;

	for (int i = 0; i < t; i++) {
		int n;
		cin >> n;

		repeat(n, 0);

		cout << cnt << "\n";
		cnt = 0;
	}
}