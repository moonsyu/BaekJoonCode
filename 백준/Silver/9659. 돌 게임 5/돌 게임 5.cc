#include<iostream>
#include<vector>

using namespace std;

typedef long long ll;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	ll n;
	cin >> n;

	if (n % 2 == 1)
		cout << "SK";
	else
		cout << "CY";
}