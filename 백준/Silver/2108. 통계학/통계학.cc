#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, num;
	double sum = 0;
	vector<int> save;

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> num;
		save.push_back(num);
		sum += save[i];
	}

	sort(save.begin(), save.end());

	vector<int> number;
	vector<int> count;
	int current = save[0];
	num = 0;

	for (int i = 0; i < n; i++) {
		if (current != save[i]) {
			number.push_back(current);
			count.push_back(num);

			current = save[i];
			num = 1;
		}
		else
			num++;

		if (i == n - 1) {
			number.push_back(current);
			count.push_back(num);
		}
	}
	
	int max = 0;
	for (int i = 0; i < number.size(); i++)
		if (count[i] > max)
			max = count[i];

	vector<int> duplication;
	for (int i = 0; i < number.size(); i++) {
		if (count[i] == max)
			duplication.push_back(number[i]);
	}

	cout << fixed;
	cout.precision(0);
	if ((sum / n) <= 0 && (sum / n) > -1)
		cout << 0 << "\n";
	else
		cout << sum / n << "\n";
	cout << save[n / 2] << "\n";
	if (duplication.size() > 1)
		cout << duplication[1] << "\n";
	else
		cout << duplication[0] << "\n";
	cout << save[n - 1] - save[0];

}