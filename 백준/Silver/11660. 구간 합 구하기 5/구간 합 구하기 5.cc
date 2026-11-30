#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, m;

	cin >> n >> m;

	deque<deque<long long>> save(n + 1, deque<long long>(n + 1, 0));

	long long sum = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			int num;
			cin >> num;
			save[i][j] = num;
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			save[i][j] += save[i][j - 1];
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			save[j][i] += save[j - 1][i];
		}
	}

	//for (int i = 0; i < save.size(); i++) {
	//	for (int j = 0; j < save[i].size(); j++)
	//		cout << save[i][j] << " ";
	//	cout << "\n";
	//}

	for (int i = 0; i < m; i++) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;

		//cout << save[x2][y2] << " " << save[x1 - 1][y1 - 1] << " " << save[x2][y1 - 1] << " " << save[x1 - 1][y2] << "\n";
		cout << save[x2][y2] - save[x2][y1 - 1] - save[x1 - 1][y2] + save[x1 - 1][y1 - 1] << "\n";
	}
}