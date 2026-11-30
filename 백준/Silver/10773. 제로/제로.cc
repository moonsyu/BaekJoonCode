#include<iostream>
#include<deque>

using namespace std;

int main() {
	deque<long long> stack;

	long long n, sum = 0;

	cin >> n;

	for (int i = 0; i < n; i++) {
		long long num;
		cin >> num;
		if (num == 0) {
			sum -= stack[stack.size() - 1];
			stack.pop_back();
		}
		else {
			sum += num;
			stack.push_back(num);
		}
	}

	cout << sum;
}