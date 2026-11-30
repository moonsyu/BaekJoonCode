#include<iostream>
#include<deque>
#include<string>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	unsigned long long n;

	cin >> n;

	deque<unsigned long long> num(n + 1, 0);
	deque<unsigned long long> sosu;

	if (n == 1)
		cout << 2;
	else {
		for (int i = 2; i < n; i++) {
			if (num[i] == 0) {
				sosu.push_back(i);
				//cout << i << " ";
				for (int j = i + i; j <= n; j += i) {
					num[j] = 1;
				}
			}
		}

		for (int i = n; true; i++) {
			bool pelin_check = true;
			bool sosu_check = true;

			//cout << "sosu : " << i << "\n";
			string s = to_string(i);
			for (unsigned long long j = 0; j < s.size() / 2; j++) {
				if (s[j] != s[s.size() - 1 - j]) {
					pelin_check = false;
					break;
				}
			}

			if (pelin_check) {
				for (unsigned long long j = 0; j < sosu.size(); j++) {
					if (i % sosu[j] == 0) {
						sosu_check = false;
						break;
					}
				}
			}

			if (pelin_check && sosu_check) {
				cout << i;
				break;
			}
		}
	}
}