#include<iostream>
#include<vector>

using namespace std;

void find(vector<vector<char>>& rgb, vector<vector<bool>>& visit, int i, int j) {
	visit[i][j] = false;

	if (i > 0) {
		if (visit[i - 1][j] && rgb[i - 1][j] == rgb[i][j]) {
			find(rgb, visit, i - 1, j);
		}
	}

	if (i < rgb[i].size() - 1) {
		if (visit[i + 1][j] && rgb[i + 1][j] == rgb[i][j]) {
			find(rgb, visit, i + 1, j);
		}
	}

	if (j > 0) {
		if (visit[i][j - 1] && rgb[i][j - 1] == rgb[i][j]) {
			find(rgb, visit, i, j - 1);
		}
	}

	if (j < rgb.size() - 1) {
		if (visit[i][j + 1] && rgb[i][j + 1] == rgb[i][j]) {
			find(rgb, visit, i, j + 1);
		}
	}

}

void find2(vector<vector<char>>& rgb, vector<vector<bool>>& visit, int i, int j) {
	visit[i][j] = false;

	if (i > 0) {
		if (rgb[i][j] == 'B') {
			if (visit[i - 1][j] && rgb[i - 1][j] == rgb[i][j]) {
				find2(rgb, visit, i - 1, j);
			}
		}
		else {
			if (visit[i - 1][j] && rgb[i - 1][j] != 'B') {
				find2(rgb, visit, i - 1, j);
			}
		}
	}

	if (i < rgb[i].size() - 1) {
		if (rgb[i][j] == 'B') {
			if (visit[i + 1][j] && rgb[i + 1][j] == rgb[i][j]) {
				find2(rgb, visit, i + 1, j);
			}
		}
		else {
			if (visit[i + 1][j] && rgb[i + 1][j] != 'B') {
				find2(rgb, visit, i + 1, j);
			}
		}
	}

	if (j > 0) {
		if (rgb[i][j] == 'B') {
			if (visit[i][j - 1] && rgb[i][j - 1] == rgb[i][j]) {
				find2(rgb, visit, i, j - 1);
			}
		}
		else {
			if (visit[i][j - 1] && rgb[i][j - 1] != 'B') {
				find2(rgb, visit, i, j - 1);
			}
		}
	}

	if (j < rgb.size() - 1) {
		if (rgb[i][j] == 'B') {
			if (visit[i][j + 1] && rgb[i][j + 1] == rgb[i][j]) {
				find2(rgb, visit, i, j + 1);
			}
		}
		else {
			if (visit[i][j + 1] && rgb[i][j + 1] != 'B') {
				find2(rgb, visit, i, j + 1);
			}
		}
	}
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;

	vector<vector<char>> rgb(n, vector<char>(n, ' '));

	for(int i = 0; i < n; i++)
		for (int j = 0; j < n; j++) {
			char c; cin >> c;
			rgb[i][j] = c;
		}

	vector<vector<bool>> visit(n, vector<bool>(n, true));
	
	int ans1;
	ans1 = 0;
	for(int i = 0; i < n; i++)
		for (int j = 0; j < n; j++) {
			if (visit[i][j]) {
				ans1++;
				find(rgb, visit, i, j);
			}
		}

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			visit[i][j] = true;


	int ans2;
	ans2 = 0;
	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++) {
			if (visit[i][j]) {
				ans2++;
				find2(rgb, visit, i, j);
			}
		}


	cout << ans1 << " " << ans2;
}