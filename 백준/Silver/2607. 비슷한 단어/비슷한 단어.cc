#include<iostream>
#include<vector>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;

	string standard_text;
	cin >> standard_text;

	vector<int> standard_alpha(26, 0);
	for (auto& i : standard_text)
		standard_alpha[i - 65]++;

	int answer = 0;
	for (int i = 0; i < n - 1; i++) {
		vector<int> alphabet(26, 0);

		string text;
		cin >> text;

		for (auto& c : text)
			alphabet[c - 65]++;

		int count = 0;
		for (int j = 0; j < alphabet.size(); j++) {
			count += abs(standard_alpha[j] - alphabet[j]);
		}

		if (count == 0 || count == 1)
			answer++;
		else if(count == 2){
			int count = 0;

			for (int j = 0; j < alphabet.size(); j++) {
				count += standard_alpha[j] - alphabet[j];
			}

			if (count == 0)
				answer++;
		}
	}

	cout << answer;
}