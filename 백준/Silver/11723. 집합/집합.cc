#include<iostream>
#include<map>
#include<string>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, x;
	string s;
	map<int, int> set;
	
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> s;

		if (s == "all") {
			for (int j = 1; j < 21; j++) {
				set[j] = 1;
			}
		}
		else if (s == "empty") {
			set.clear();
		}
		else {
			cin >> x;
			if (s == "add") {
				set[x] = 1;
			}
			else if (s == "remove") {
				set[x] = 0;
			}
			else if (s == "check") {
				if (set[x] == 1)
					cout << 1 << "\n";
				else
					cout << 0 << "\n";
			}
			else if (s == "toggle") {
				if (set[x] == 1)
					set[x] = 0;
				else
					set[x] = 1;
			}

		}
	}
}