#include<iostream>
#include<vector>
#include<string>

using namespace std;

void tree(int x_start, int x_end, int y_start, int y_end, vector<vector<int>>& quad) {
	int num;

	num = quad[y_start][x_start];
	for (int i = y_start; i <= y_end; i++) {
		for (int j = x_start; j <= x_end; j++)
			if (num != quad[i][j]) {
				num = -1;
				break;
			}
		if (num == -1)
			break;
	}

	if (num == -1) {
		cout << "(";
		tree(x_start, (x_start + x_end) / 2, y_start, (y_start + y_end) / 2, quad);
		tree((x_start + x_end) / 2 + 1, x_end, y_start, (y_start + y_end) / 2, quad);
		tree(x_start, (x_start + x_end) / 2, (y_start + y_end) / 2 + 1, y_end, quad);
		tree((x_start + x_end) / 2 + 1, x_end, (y_start + y_end) / 2 + 1, y_end, quad);
		cout << ")";
	}
	else
		cout << num;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;
	vector<vector<int>> quad(n, vector<int>(n));
	string str;

	for (int i = 0; i < n; i++){
		cin >> str;
		for (int j = 0; j < n; j++) {
				quad[i][j] = str[j] - '0';
		}
	}

	tree(0, n - 1, 0, n - 1, quad);
}