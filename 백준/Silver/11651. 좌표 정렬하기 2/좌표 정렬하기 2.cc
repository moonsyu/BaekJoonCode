#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

typedef pair<int, int> pii;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<pii> save;
	for (int i = 0; i < n; i++) {
		int x, y; cin >> x >> y;
		save.push_back({ y, x });
	}

	sort(save.begin(), save.end());

	for (auto& i : save)
		cout << i.second << " " << i.first << "\n";
}