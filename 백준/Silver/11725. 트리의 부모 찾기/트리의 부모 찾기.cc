#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;
	vector<vector<int>> tree(n + 1);
	tree[0];
	for (int i = 1; i < n; i++) {
		int v1, v2;
		cin >> v1 >> v2;

		tree[v1].push_back(v2);
		tree[v2].push_back(v1);
	}

	vector<int> answer(n + 1, 0);
	vector<bool> visit(n + 1, true);
	queue<int> que;

	que.push(1);

	while (!que.empty()) {
		int parent = que.front();
		for (int i = 0; i < tree[parent].size(); i++) {
			int child = tree[parent][i];
			if (visit[child]) {
				visit[child] = false;
				que.push(child);
				answer[child] = parent;
			}
		}
		que.pop();
	}
	

	for (int i = 2; i <= n; i++)
		cout << answer[i] << "\n";
}