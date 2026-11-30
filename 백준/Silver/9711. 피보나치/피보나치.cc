#include<iostream>
#include<vector>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	long long n;

	cin >> n;

	vector<unsigned long long> fibo(10001, 0);

	fibo[1] = fibo[2] = 1;

	for (int i = 2; i <= 90; i++)
		fibo[i] = fibo[i - 1] + fibo[i - 2];

	for (long long i = 1; i <= n; i++) {
		unsigned long long p, q;

		cin >> p >> q;

		for (long long j = 91; j <= p; j++)
			fibo[j] = (fibo[j - 1] + fibo[j - 2]) % q;

		cout << "Case #" << i << ": " << fibo[p] % q;
		if (i != n)
			cout << "\n";
	}
}