/*
	pair<int, int> leng[i], tre[i]+ leng[i] * n를 넣은 deque
	정렬
	sum += i.second - i.first * (n - i);
*/

#include<iostream>
#include<algorithm>
#include<deque>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	deque<long long> tree;
	deque<long long> length;

	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		tree.push_back(num);
	}

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		length.push_back(num);
	}

	deque<pair<long long, long long>> order;
	for (int i = 0; i < n; i++) {
		order.push_back(make_pair(length[i], tree[i] + length[i] * n));
	}

	sort(order.begin(), order.end());

	//for (int i = 0; i < n; i++)
		//cout << order[i].first << " " << order[i].second * (n - i) << "\n";

	long long sum = 0;
	for (int i = 0; i < n; i++) {
		sum += order[i].second - order[i].first * (n - i);
		//cout << sum << " ";
	}

	cout << sum;
}