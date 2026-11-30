/*
* m  n  x y
* 10 12 3 9 ->
* 1 1
* 2 2
* 3 3 -> x값 기준 + m씩 하기 for(int i = 0; (x + m * i) % n != y; i++)
* 4 4                              33 % 12 = 9 이때 if(y == n && (x + m * i) % n == 0) break;
* 5 5
* 6 6
* 7 7
* 8 8
* 9 9
* 10 10
* 1 11
* 2 12
* 3 1
* 4 2
* 5 3
* 6 4
* 7 5
**/

#include<iostream>
#include<vector>

#define ll long long

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll test_case;

	cin >> test_case;

	for (ll t = 0; t < test_case; t++) {
		int m, n, x, y;

		cin >> m >> n >> x >> y;

		ll check = x % n, answer = -1;

		for (ll count = 0; ; count++) {
			ll year = x + m * count;

			if (y == n && !(year % n)) {
				answer = year;
				break;
			}
			else if (year % n == y) {
				answer = year;
				break;
			}
			else if (count != 0 && check == year % n) {
				break;
			}
		}

		cout << answer << "\n";
	}
}