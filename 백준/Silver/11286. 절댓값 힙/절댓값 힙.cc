#include<iostream>
#include<queue>
#include<compare>

using namespace std;

struct compare {
	int operator()(int a, int b) {
		if (abs(a) == abs(b))
			return a > b;
		else
			return abs(a) > abs(b);
	}
};

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, x;
	priority_queue<int, vector<int>, compare> absol;

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> x;

		if (x == 0) {
			if (absol.empty())
				cout << 0 << "\n";
			else {
				cout << absol.top() << "\n";
				absol.pop();
			}
		}
		else
			absol.push(x);
	}
}