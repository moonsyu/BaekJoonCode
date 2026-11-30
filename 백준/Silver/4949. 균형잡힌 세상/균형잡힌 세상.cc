#include<iostream>
#include<deque>
#include<string>

using namespace std;

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	string text;

	while (true) {
		getline(cin, text);

		deque<char> bracket;
		
		bracket.push_back('.');

		if (text[0] == '.')
			break;

		for (int i = 0; text[i] != '.'; i++) {
			
			if (text[i] == '(')
				bracket.push_back(text[i]);
			else if (text[i] == '[')
				bracket.push_back(text[i]);

			else if(text[i] == ')' || text[i] == ']') {

				if (text[i] == ')' && bracket[bracket.size() - 1] == '(') {
					bracket.pop_back();

				}
				else if (text[i] == ']' && bracket[bracket.size() - 1] == '[') {
					bracket.pop_back();

				}
				else {
					bracket.push_back('n');
					break;
				}
			}
		}

		if (bracket[bracket.size() - 1] == '.')
			cout << "yes" << "\n";
		else
			cout << "no" << "\n";
	}

}