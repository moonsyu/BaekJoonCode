#include<iostream>
#include<algorithm>
#include<deque>

using namespace std;

int main() {
	deque<int> num;

	for (int i = 0; i < 3; i++) {
		int n;
		cin >> n;
		num.push_back(n);
	}

	sort(num.begin(), num.end());

	for (int i = 0; i < 3; i++)
		cout << num[i] << " ";
}