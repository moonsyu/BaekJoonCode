#include<iostream>
#include<vector>

#define ll long long

using namespace std;

ll w, h, answer;

void land_find(vector<vector<ll>> &map, int i, int j) {
	for(int x = -1; x < 2; x++)
		for (int y = -1; y < 2; y++) {
			if (i + y >= 0 && i + y < h && j + x >= 0 && j + x < w) {
				if (map[i + y][j + x] == 1) {
					//cout << "visit : " << i + y << " " << j + x << "\n";
					map[i + y][j + x] = 0;
					land_find(map, i + y, j + x);
				}
			}
		}
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	//cout.tie(NULL);

	while (true) {

		cin >> w >> h;

		answer = 0;
		if (w == 0 && h == 0) {
			break;
		}
		else {
			vector<vector<ll>> map(h, vector<ll>(w, 0));

			for (int i = 0; i < h; i++)
				for (int j = 0; j < w; j++)
					cin >> map[i][j];

			for (int i = 0; i < h; i++) {
				for (int j = 0; j < w; j++) {
					if (map[i][j] == 1) {
						map[i][j] = 0;
						land_find(map, i, j);
						answer++;
					}
				}
			}

			cout << answer << "\n";
		}
	}
}