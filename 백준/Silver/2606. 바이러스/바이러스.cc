/**
pc간 연결 라인을 적재할 vector<vector<int>> line(라인개수 + 1, vector<int>(2)) 선언
감염 순서에 사용할 deque<int> virus_line 선언
감염된 노드인지 확인할 배열 vector<int> virus(노드개수 + 1)선언
(비감염 0, 감염 1)

line을 전체 탐색하여 출발 노드가 1인 곳의 도착노드(line[i][1])를 virus_line에 적재
이때, 출발 노드에 감염표시 후 도착노드가 감염되어 있는지 확인후 적재

virus_line에서 가장 먼저 들어들어온 pc번호와 연결된 pc번호를 virus_line에 적재
이때, 도착 노드가 감염되어 있는지 확인후 적재

반복후 virus_line이 비어있다면 반복 종료

virus에서 값이 1인 개수만큼 virus_num++하여 출력
*/
#include<iostream>
#include<vector>
#include<deque>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int pc_num, line_num;
	int first, second, start;
	int virus_num = 0;

	cin >> pc_num >> line_num;

	vector<vector<int>> line(line_num + 1, vector<int>(2));
	deque<int> virus_line;
	vector<int> virus(pc_num + 1, 0);

	

	for (int i = 1; i <= line_num; i++) {
		cin >> first >> second;

		line[i][0] = first;
		line[i][1] = second;
		if (first == 1) {
			virus_line.push_back(second);
		}

		//cout << "line " << i << "번째 값 : " << line[i][0] << line[i][1] << "\n";
	}

	virus[1] = 1;
	while (virus_line.size() != 0) {
		int virus_node = virus_line.front();
		//cout << "들어가있는 노드 \n";

		/*for(int i = 0; i < virus_line.size(); i++) {
			cout << virus_line.at(i) << "  ";
		}*/

		//cout << "\n";
		for (int i = 1; i <= line_num; i++) {
			if (virus[virus_node] == 0) {
				if (line[i][0] == virus_node) {
					//cout << "바이러스 노드 : " << virus_node << "\n";
					//cout << "라인에 들어간 노드 : " << line[i][1] << "\n";
					virus_line.push_back(line[i][1]);
				}
				else if (line[i][1] == virus_node) {
					virus_line.push_back(line[i][0]);
				}
			}
		}
		virus[virus_node] = 1;
		virus_line.pop_front();
	}
	

	for (int i = 1; i <= pc_num; i++) 
		if (virus[i] == 1) {
			//cout << i << "번pc : " << virus[i] << "\n";
			virus_num++;
		}

	cout << (virus_num - 1);
}