#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int testcase;

	cin >> testcase;

	for (int t = 0; t < testcase; t++) {
		int n;
		
		cin >> n;

		vector<string> mbti;
		for (int i = 0; i < n; i++) {
			string mb;
			cin >> mb;
			mbti.push_back(mb);
		}

		if (n >= 33)
			cout << 0;
		else {
			vector<int> visit(n, 0);
			visit[0] = visit[1] = visit[2] = 1;

			sort(mbti.begin(), mbti.end());

			int answer = 16;
			do {
				vector<string> save;
				for (int i = 0; i < mbti.size(); i++) {
					if (visit[i] == 1)
						save.push_back(mbti[i]);
				}

				int count = 0;
				for (int i = 0; i < 2; i++) {
					for (int j = i + 1; j < 3; j++) {
						for (int k = 0; k < save[i].size(); k++)
							if (save[i][k] != save[j][k])
								count++;
					}
				}

				answer = min(answer, count);

			} while (prev_permutation(visit.begin(), visit.end()));

			cout << answer;
		}

		cout << "\n";
	}
}