#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long

using namespace std;


int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, m;

	cin >> n >> m;

	vector<ll> page(m);
	for (int i = 0; i < m; i++)
		cin >> page[i];


	sort(page.begin(), page.end());


	vector<ll> printing;
	for (int i = 1; i <= n; i++)
		printing.push_back(i);


	ll index = 0;
	for (int i = 0; i < printing.size(); i++) {
		for (int j = 0; j < m; j++) {
			if (printing[i] < page[j])
				break;
			else if (printing[i] == page[j]) {
				printing.erase(printing.begin() + i);
				i--;
				break;
			}
		}
	}

	//for (int i = 0; i < printing.size(); i++)
	//	cout << printing[i] << " ";
	//cout << "\n";


	ll answer = 0, size = printing.size(), k = 1;
	for (int i = 0; i < size; i++) {
		if (i == size - 1) {
			answer += 5 + 2 * k;
			break;
		}
		else if (printing[i + 1] - printing[i] <= 3) {
			k += printing[i + 1] - printing[i];
		}
		else {
			answer += 5 + 2 * k;
			k = 1;
		}
	}

	cout << answer;
}