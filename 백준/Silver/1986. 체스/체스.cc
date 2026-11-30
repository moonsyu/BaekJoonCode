#include<iostream>
#include<deque>
#include<algorithm>
//#include<ctime>

using namespace std;

void queen(deque<deque<string>> &chess, int x, int y) {
	int x_max = chess.size();
	int y_max = chess[0].size();
	 
	for (int i = 1; x - i > -1; i++) {
		if (chess[x - i][y] == " " || chess[x - i][y] == "no") {
			chess[x - i][y] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; y - i > -1; i++) {
		if (chess[x][y - i] == " " || chess[x][y - i] == "no") {
			chess[x][y - i] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; x + i < x_max; i++) {
		if (chess[x + i][y] == " " || chess[x + i][y] == "no") {
			chess[x + i][y] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; y + i < y_max; i++) {
		if (chess[x][y + i] == " " || chess[x][y + i] == "no") {
			chess[x][y + i] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; x - i > -1 && y - i > -1; i++) {
		if (chess[x - i][y - i] == " " || chess[x - i][y - i] == "no") {
			chess[x - i][y - i] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; x - i > -1 && y + i < y_max; i++) {
		if (chess[x - i][y + i] == " " || chess[x - i][y + i] == "no") {
			chess[x - i][y + i] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; x + i < x_max && y - i > -1; i++) {
		if (chess[x + i][y - i] == " " || chess[x + i][y - i] == "no") {
			chess[x + i][y - i] = "no";
		}
		else
			break;
	}
	 
	for (int i = 1; x + i < x_max && y + i < y_max; i++) {
		if (chess[x + i][y + i] == " " || chess[x + i][y + i] == "no") {
			chess[x + i][y + i] = "no";
		}
		else
			break;
	}

}

void knight(deque<deque<string>> &chess, int x, int y) {
	int x_max = chess.size();
	int y_max = chess[0].size();

	if (x - 2 > -1 && y - 1 > -1)
		if (chess[x - 2][y - 1] == " ")
			chess[x - 2][y - 1] = "no";

	if (x - 2 > -1 && y + 1 < y_max)
		if (chess[x - 2][y + 1] == " ")
			chess[x - 2][y + 1] = "no";

	if (x + 2 < x_max && y - 1 > -1)
		if (chess[x + 2][y - 1] == " ")
			chess[x + 2][y - 1] = "no";

	if (x + 2 < x_max && y + 1 < y_max)
		if (chess[x + 2][y + 1] == " ")
			chess[x + 2][y + 1] = "no";

	if (x - 1 > -1 && y - 2 > -1)
		if (chess[x - 1][y - 2] == " ")
			chess[x - 1][y - 2] = "no";

	if (x - 1 > -1 && y + 2 < y_max)
		if (chess[x - 1][y + 2] == " ")
			chess[x - 1][y + 2] = "no";

	if (x + 1 < x_max && y - 2 > -1)
		if (chess[x + 1][y - 2] == " ")
			chess[x + 1][y - 2] = "no";

	if (x + 1 < x_max && y + 2 < y_max)
		if (chess[x + 1][y + 2] == " ")
			chess[x + 1][y + 2] = "no";
}

void piece_kind(deque<deque<string>> &chess, string piece, int x, int y) {
	if (piece == "Q")
		queen(chess, x, y);
	else if (piece == "K")
		knight(chess, x, y);
}


int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	//time_t start, finish;
	//double duration;

	//start = time(NULL);

	int n, m;

	cin >> n >> m;

	deque<deque<string>> chess(n, deque<string>(m, " "));
	deque<string> chess_piece;
	deque<deque<pair<int, int>>> chess_piece_loc(3);

	chess_piece.push_back("Q");
	chess_piece.push_back("K");
	chess_piece.push_back("P");

	for (int i = 0; i < 3; i++) {
		int num;
		cin >> num;

		for (int j = 0; j < num; j++) {
			int x, y;
			cin >> x >> y;

			chess[x - 1][y - 1] = chess_piece[i];
			chess_piece_loc[i].push_back(make_pair(x - 1, y - 1));
		}
	}

	for (int i = 0; i < 2; i++) {
		if (!chess_piece_loc[i].empty())
			for (int j = 0; j < chess_piece_loc[i].size(); j++) {
				piece_kind(chess, chess_piece[i], chess_piece_loc[i][j].first, chess_piece_loc[i][j].second);
			}
	}


	long long count = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (chess[i][j] == " ")
				count++;
		}
	}

	//finish = time(NULL);

	//duration = (double)(finish - start);
	//cout << duration << "초" << endl;

	//for (int i = 0; i < n; i++) {
	//	for (int j = 0; j < m; j++)
	//		cout << chess[i][j] << " ";
	//	cout << "\n";
	//}

	cout << count;
}