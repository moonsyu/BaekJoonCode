#include<iostream>
#include<deque>
#include<utility>

using namespace std;

void action(pair<string,int> odr, deque<int> &order) {

	if (odr.first == "push_front") {
		order.push_front(odr.second);
	}
	else if (odr.first == "push_back") {
		order.push_back(odr.second);
	}
	else if (odr.first == "pop_front") {
		if (order.empty() == 1)
			cout << -1 << "\n";
		else {
			cout << order.front() << "\n";
			order.pop_front();
		}
	}
	else if (odr.first == "pop_back") {
		if (order.empty() == 1)
			cout << -1 << "\n";
		else {
			cout << order.back() << "\n";
			order.pop_back();
		}
	}
	else if (odr.first == "size")
		cout << order.size() << "\n";
	else if (odr.first == "empty")
		cout << order.empty() << "\n";
	else if (odr.first == "front") {
		if (order.empty() == 1)
			cout << -1 << "\n";
		else
			cout << order.front() << "\n";
	}
	else if (odr.first == "back") {
		if (order.empty() == 1)
			cout << -1 << "\n";
		else
			cout << order.back() << "\n";
	}

}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n, odr2 = 0;
	string odr1;
	deque<int> order;
	pair<string, int> odr;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> odr1;
		if(odr1 == "push_front" || odr1 =="push_back")
		cin >> odr2;
		odr = { odr1, odr2 };
		action(odr, order);
	}
}