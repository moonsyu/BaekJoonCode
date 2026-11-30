#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int level = 0;

void tree(vector<vector<int>> &list, vector<int> &visit_order, vector<bool> &visit, int start, int end) {
	int now = (start + end) / 2;
	//cout << "now = " << now << "\n";
	
	visit[now] = false;
	list[level].push_back(visit_order[now]);

	if (start < end) {
		level++;
		if(visit[(start + now) / 2])
			tree(list, visit_order, visit, start, now);

		if(visit[(now + 1 + end) / 2])
			tree(list, visit_order, visit, now + 1, end);
		level--;
	}
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	vector<int> visit_order;
	for (int i = 0; i < pow(2, n) - 1; i++) {
		int num; cin >> num;
		visit_order.push_back(num);
	}

	vector<vector<int>> list(n, vector<int> (0));
	vector<bool> visit(pow(2, n) - 1, true);

	tree(list, visit_order, visit, 0, visit_order.size() - 1);

	for (int i = 0; i < list.size(); i++) {
		for (auto &num : list[i]) {
			cout << num << " ";
		}
		cout << "\n";
	}
}