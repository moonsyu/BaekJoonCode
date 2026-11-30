#include<iostream>
#include<cmath>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	int answer = 0;
	for (int i = 1; pow(5, i) <= n; i++)
		answer += n / pow(5, i);

	cout << answer;

}