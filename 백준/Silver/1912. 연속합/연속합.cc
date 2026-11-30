/*
* sum에 저장된 값을 하나씩 더한다
* max보다 sum의 값이 크다면 max = sum;
* 
* 
**/

#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, down = 0;
	deque<long long> save;

	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		if (num <= 0)
			down++;
		save.push_back(num);
	}

	if (down == n) {
		sort(save.begin(), save.end());
		cout << save.back();
	}

	else {
		long long sum, max = -1001;

		for (int i = 0; i < n; i++) {
			long long start = -1;
			bool check = true;
			sum = 0;

			while (i < n) {

				sum += save[i];

				if (max < sum) {
					max = sum;
				}

				if (sum < 0) {

					int num = 1;
					while (i + num < save.size()) {
						if (save[i + num] > 0) {
							start = i + num - 1;
							break;
						}
						num++;
					}

					if (start != -1)
						i = start;
					else
						check = false;
					break;
				}

				i++;
			}

			if (!check)
				break;
		}

		cout << max;
	}
}