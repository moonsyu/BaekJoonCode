#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	string s;

	cin >> s;

	vector<int> answer(26, -1);
	for (int i = 0; i < s.size(); i++) {
		int alpha = s[i] - 97;
		if (answer[alpha] == -1)
			answer[alpha] = i;
	}
	
	for (auto& i : answer)
		cout << i << " ";
}