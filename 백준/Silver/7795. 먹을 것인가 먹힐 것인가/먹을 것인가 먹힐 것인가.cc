#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int t;
	
	cin >> t;

	for (int testcase = 0; testcase < t; testcase++) {
		int n, m;

		cin >> n >> m;

		vector<int> A(n);
		vector<int> B(m);

		for (int i = 0; i < n; i++) {
			cin >> A[i];
		}
		sort(A.begin(), A.end());

		for (int i = 0; i < m; i++) {
			cin >> B[i];
		}
		sort(B.begin(), B.end());

		int index = 0, answer = 0;

		for (int i = 0; i < n; i++) {
			while (index < m) {
				if (A[i] <= B[index])
					break;
				index++;
			}
			answer += index;
		}

		cout << answer << "\n";
	}

}