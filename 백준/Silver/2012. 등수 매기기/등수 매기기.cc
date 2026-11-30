#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main() {
	int n;
	deque<int> save;

	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		save.push_back(num);
	}

	sort(save.begin(), save.end());

	long long sum = 0;
	for (int i = n - 1; i > -1; i--)
		sum += abs(i + 1 - save[i]);

	cout << sum;
}