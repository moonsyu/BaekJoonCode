#include<iostream>
#include<vector>

using namespace std;

void dfs(vector<vector<int>> &tree, vector<bool> &visit, vector<int> &answer, int now) {
	int count = 0;
	for (int i = 0; i < tree[now].size(); i++) {
		int v = tree[now][i];
		if (visit[v]) {
			//cout << v << "번에 접근, 현재 answer[v] = " << answer[v] << "\n";
			visit[v] = false;
			dfs(tree, visit, answer, v);
			count += answer[v];
		}
		
	}
	answer[now] += count;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, root, q;

	cin >> n >> root >> q;

	vector<vector<int>> tree(n + 1);

	for (int i = 1; i < n; i++) {
		int u, v;
		cin >> u >> v;

		tree[u].push_back(v);
		tree[v].push_back(u);
	}

	vector<bool> visit(n + 1, true);
	vector<int> answer(n + 1, 1);

	visit[root] = false;

	dfs(tree, visit, answer, root);

	for (int i = 0; i < q; i++) {
		int n;
		cin >> n;

		cout << answer[n] << "\n";
	}
}