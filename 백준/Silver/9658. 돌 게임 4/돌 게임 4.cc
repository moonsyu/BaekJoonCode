#include<iostream>
#include<vector>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;

	vector<bool> answer = { true, false, true, false, true };
	vector<int> rock_num = { 1, 3, 4 };
	for (int i = 5; i <= n; i++) {
		answer.push_back(false);
		for (int j = 0; j < 3 && answer[i] == false; j++) {
			if (answer[i - rock_num[j]] == false)
				answer[i] = true;
		}
	}

	if (answer[n])
		cout << "SK";
	else
		cout << "CY";
}