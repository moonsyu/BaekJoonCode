#include<iostream>
#include<deque>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	deque<char> pp;
	deque<int> order;
	deque<int> stack;

	bool check = true;
	int n;

	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		order.push_back(num);
	}

	int index = 0, num = 0;
	//cout << "--------------\n";

	while (num <= n && index < order.size()) {
		if (stack.empty()) {
			stack.push_back(++num);
			pp.push_back('+');
		}
		else {
			if (stack.back() < order[index]) {
				stack.push_back(++num);
				pp.push_back('+');
			}
			else if (stack.back() == order[index]) {
				index++;
				stack.pop_back();
				pp.push_back('-');
			}
			else {
				check = false;
				break;
			}
		}

		//if (!stack.empty())
			//cout << stack.back() << " " << order[index] << "\n";
	}

	//cout << "------------------------\n";
	while (!stack.empty()) {
		//cout << stack.back() << "\n";
		if (stack.back() == order[index]) {
			index++;
			stack.pop_back();
			pp.push_back('-');
		}
		else {
			check = false;
			break;
		}
	}

	if (check)
		for (int i = 0; i < pp.size(); i++)
			cout << pp[i] << "\n";
	else
		cout << "NO";
}
