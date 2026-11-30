#include<iostream>
#include<map>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;
	cin >> n;

	int answer = 0;
	map<string, int> people;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;

		if (s == "ENTER") {
			people.clear();
		}
		else if (people[s] == 0) {
			answer++;
			people[s] = 1;
		}
	}

	cout << answer;
}