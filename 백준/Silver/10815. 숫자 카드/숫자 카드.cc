#include<iostream>
#include<map>

using namespace std;

int main() {

	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	map<int, int> card;

	int n, have, m, fd;

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> have;
		card.insert(pair<int, int>(have, 1));
	}

	cin >> m;
	for (int i = 0; i < m; i++) {
		cin >> fd;
		if (card.find(fd) != card.end())
			cout << 1;
		else
			cout << 0;

		if(i != m - 1)
			cout << " ";
	}

}