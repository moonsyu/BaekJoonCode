#include<iostream>
#include<vector>
#include<queue>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int k;

	cin >> k;

	vector<pair<ll, ll>> count(5);
	queue< pair < ll, ll >>que;
	ll answer = 1;
	for (int i = 0; i < 6; i++) {
		int num, leng;
		cin >> num >> leng;

		count[num].first++;
		count[num].second = leng;
		que.push({ num, leng });
	}


	for (int i = 1; i <= 4; i++) {
		if (count[i].first == 1)
			answer *= count[i].second;
	}


	ll minus = 1;
	while (que.size() != 4) {
		if (count[que.front().first].first != 1){
			que.push(que.front());
		}
		que.pop();
	}
	que.pop();
	minus *= que.front().second;
	que.pop();
	minus *= que.front().second;


	cout << (answer - minus) * k;
}