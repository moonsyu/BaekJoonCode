#include<iostream>
#include<string>

using namespace std;

int main() {
	cin.tie(NULL);
	cout.tie(NULL);
	ios::sync_with_stdio(false);

	int n, m, count = 0;
	int location;
	cin >> n >> m;

	string find;
	string target;
	cin >> target;

	find += "I";
	for (int i = 0; i < n; i++) {
		find += "OI";
	}

	int index = target.find(find);
	while (index < target.size()) {	
		int OI_count = 0;
		while (target[index] == 'I') {
			if (target[index + 1] != NULL && target[index + 2] != NULL)
				if (target[index + 1] == 'O' && target[index + 2] == 'I') {
					OI_count++;
					index += 2;
				}
				else
					break;
			else
				break;
		}
		if(OI_count >= n)
			count += OI_count - n + 1;

		index++;
	}
	cout << count;
}