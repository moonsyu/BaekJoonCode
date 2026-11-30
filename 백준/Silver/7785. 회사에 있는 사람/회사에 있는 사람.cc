#include<iostream>
#include<map>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	int n;

	cin >> n;

	map<string, bool> company;
	for (int i = 1; i <= n; i++) {

		string name, el;

		cin >> name >> el;

		if (el == "enter") {
			company[name] = true;
		}
		else {
			company[name] = false;
		}
	}

	for (auto i = company.rbegin(); i != company.rend(); i++)
		if (i->second)
			cout << i->first << "\n";
}