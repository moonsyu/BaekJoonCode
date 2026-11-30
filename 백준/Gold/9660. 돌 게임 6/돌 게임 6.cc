#include<iostream>
#include<vector>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	long long n;
	cin >> n;

	if (n % 7 == 0 || n % 7 == 2)
		cout << "CY";
	else
		cout << "SK";
}