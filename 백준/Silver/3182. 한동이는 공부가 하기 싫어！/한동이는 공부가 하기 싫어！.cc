#include<iostream>
#include<vector>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll n;

	cin >> n;

	vector<ll> people(n + 1, 0);

	for (int i = 1; i <= n; i++)
		cin >> people[i];

	ll max = 0, index;
	for (int i = 1; i <= n; i++) {
		ll count = 0, num = i; 
		vector<bool> visit(n + 1, true);

		while (true) {
			//cout << num << " ";
			if (visit[num]) {
				visit[num] = false;
				num = people[num];
			}
			else
				break;

			count++;

		}

		//cout << count << "\n";

		if (max < count) {
			max = count;
			index = i;
		}

	}

	cout << index;
}