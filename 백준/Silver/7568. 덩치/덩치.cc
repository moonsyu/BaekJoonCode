#include<iostream>
#include<vector>

using namespace std;

int main() {
	int num;

	cin >> num;
	vector<vector<int>> dungchi(num, vector<int>(2));
	vector<int> flag(num);
	
	for (int i = 0; i < num; i++) 
		cin >> dungchi[i][0] >> dungchi[i][1];


	for (int i = 0; i < num; i++) {
		int count = 1;
		for (int j = 0; j < num; j++) {
			if (dungchi[i][0] < dungchi[j][0] && dungchi[i][1] < dungchi[j][1])
				count++;
		}
		flag[i] = count;
	}

	for (int i = 0; i < num; i++) {
		cout << flag[i];
		if (i != num - 1)
			cout << " ";
	}
}