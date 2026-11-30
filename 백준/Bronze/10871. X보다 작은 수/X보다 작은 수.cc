#include<iostream>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, standard;

	cin >> n >> standard;

	for (int i = 0; i < n; i++) {
		int num; cin >> num;
		if (num < standard)
			cout << num << " ";
	}

}