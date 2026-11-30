#include<iostream>
#include<deque>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	deque<long long> save(1, 0);

	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		save.push_back(num + save.back());
	}

	int m;

	cin >> m;

	for (int i = 0; i < m; i++) {
		int start, end;

		cin >> start >> end;

		cout << save[end] - save[start - 1] << "\n";
	}

}