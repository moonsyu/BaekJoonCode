#include<iostream>
#include<deque>
#include<cmath>
#include<algorithm>

using namespace std;

int main() {
	deque<long long> data;

	long double n, sum = 0;
	
	cin >> n;

	for (int i = 0; i < n; i++) {
		long long num;
		cin >> num;
		data.push_back(num);
	}

	sort(data.begin(), data.end());

	long long non_inclue = round(data.size() * 0.15);

	for (long long i = non_inclue; i < data.size() - non_inclue; i++) {
		sum += data[i];
	}

	if (n == 0)
		cout << 0;
	else
		cout << round(sum / (data.size() - non_inclue * 2));
}