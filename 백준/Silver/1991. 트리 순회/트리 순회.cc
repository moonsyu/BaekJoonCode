#include<iostream>
#include<map>
#include<algorithm>

using namespace std;

void preorder(map<char, pair<char, char>> tree, char now) {
	cout << now;
	char left = tree[now].first;
	char right = tree[now].second;
	if (left != '.')
		preorder(tree, left);
	if (right != '.')
		preorder(tree, right);
}

void inorder(map<char, pair<char, char>> tree, char now) {
	char left = tree[now].first;
	char right = tree[now].second;
	if (left != '.')
		inorder(tree, left);
	cout << now;
	if (right != '.')
		inorder(tree, right);

}

void postorder(map<char, pair<char, char>> tree, char now) {
	char left = tree[now].first;
	char right = tree[now].second;
	if (left != '.')
		postorder(tree, left);
	if (right != '.')
		postorder(tree, right);
	cout << now;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;

	map<char, pair<char, char>> tree;
	for (int i = 0; i < n; i++) {
		char root, left, right;
		cin >> root >> left >> right;

		tree[root] = { left, right };
	}

	preorder(tree, 'A');
	cout << "\n";
	inorder(tree, 'A');
	cout << "\n";
	postorder(tree, 'A');
}