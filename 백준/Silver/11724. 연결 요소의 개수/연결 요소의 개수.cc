#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, m;

	cin >> n >> m;

	vector<vector<int>> line(n + 1, vector<int>(0, 0));

	for (int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;
		line[u].push_back(v);
		line[v].push_back(u);
	}

	vector<bool> visit(n + 1, true);
	int answer = 0;
	for (int i = 1; i <= n; i++) {
		queue<int> que;

		if (visit[i]) {
			que.push(i);
			visit[i] = false;
		}

		if (que.empty())
			continue;

		while (!que.empty()) {
			int now = que.front();

			for (auto &num : line[now]) {
				if (visit[num]) {
					que.push(num);
					visit[num] = false;
				}
			}

			que.pop();
		}
		answer++;
	}

	cout << answer;
}