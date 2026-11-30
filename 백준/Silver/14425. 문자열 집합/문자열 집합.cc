#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    cout.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<string> s;
    for (int i = 0; i < n; i++) {
        string st;
        cin >> st;
        s.push_back(st);
    }
    sort(s.begin(), s.end());

    int answer = 0;

    for (int i = 0; i < m; i++) {
        string find_s;
        cin >> find_s;

        if (binary_search(s.begin(), s.end(), find_s))
            answer++;
    }

    cout << answer;
}