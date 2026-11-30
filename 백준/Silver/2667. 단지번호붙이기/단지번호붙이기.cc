#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int cnt = 0;

void find(vector<vector<bool>>& v, vector<vector<bool>>& visit, int i, int j) {
	visit[i][j] = false;
	//cout << "i : " << i << "j : " << j << "\n";
	if (i > 0) {
		if (v[i - 1][j] && visit[i - 1][j]) {
			cnt++;
			find(v, visit, i - 1, j);
		}
	}

	if (i < v[i].size() - 1) {
		if (v[i + 1][j] && visit[i + 1][j]) {
			cnt++;
			find(v, visit, i + 1, j);
		}
	}

	if (j > 0) {
		if (v[i][j - 1] && visit[i][j - 1]) {
			cnt++;
			find(v, visit, i, j - 1);
		}
	}

	if (j < v.size() - 1) {
		if (v[i][j + 1] && visit[i][j + 1]) {
			cnt++;
			find(v, visit, i, j + 1);
		}
	}
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<vector<bool>> v(n, vector<bool>(n, false));

	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		for (int j = 0; j < s.size(); j++) {
			if (s[j] == '1')
				v[i][j] = true;
		}
	}

	vector<vector<bool>> visit(n, vector<bool>(n, true));
	vector<int> answer;
	for(int i = 0; i < n; i++)
		for (int j = 0; j < n; j++) {
			if (v[i][j] && visit[i][j]) {
				cnt = 1;
				find(v, visit, i, j);
				answer.push_back(cnt);
			}
		}

	sort(answer.begin(), answer.end());

	cout << answer.size() << "\n";
	for (int i = 0; i < answer.size(); i++)
		cout << answer[i] << "\n";
}