#include<iostream>
#include<vector>

using namespace std;

int find(vector<vector<char>> &location, vector<vector<bool>> &visit, int x, int y, int m, int n) {
	int count = 0;
	if (location[y][x] == 'P')
		count++;


	if (x - 1 >= 0) {
		if (visit[y][x - 1] && location[y][x - 1] != 'X') {
			visit[y][x - 1] = false;
			count += find(location, visit, x - 1, y, m, n);
		}
	}

	if (y - 1 >= 0) {
		if (visit[y - 1][x] && location[y - 1][x] != 'X') {
			visit[y - 1][x] = false;
			count += find(location, visit, x, y - 1, m, n);
		}
	}

	if (x + 1 < m) {
		if (visit[y][x + 1] && location[y][x + 1] != 'X') {
			visit[y][x + 1] = false;
			count += find(location, visit, x + 1, y, m, n);
		}
	}

	if (y + 1 < n) {
		if (visit[y + 1][x] && location[y + 1][x] != 'X') {
			visit[y + 1][x] = false;
			count += find(location, visit, x, y + 1, m, n);
		}
	}

	return count;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int m, n;

	cin >> n >> m;

	int x, y;
	vector<vector<char>> location(n, vector<char>(m, ' '));
	for(int i = 0; i < n; i++)
		for (int j = 0; j < m; j++) {
			cin >> location[i][j];
			if (location[i][j] == 'I') {
				x = j;
				y = i;
			}
		}

	vector<vector<bool>> visit(n, vector<bool>(m, true));
	
	int answer = find(location, visit, x, y, m, n);

	if (answer == 0)
		cout << "TT";
	else
		cout << answer;
	/*cout << "\n";
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++)
			cout << visit[i][j] << ' ';
		cout << '\n';
	}*/
}