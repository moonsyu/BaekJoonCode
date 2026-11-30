#include<iostream>
#include<vector>

using namespace std;

int main() {
    cin.tie(NULL);
    cout.tie(NULL);
    ios::sync_with_stdio(false);

    int n, num;
    vector<int> count(10001);

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> num;
        count[num]++;
    }

    for (int i = 0; i < 10001; i++) {
        while (count[i] != 0) {
            cout << i << "\n";
            count[i]--;
        }
    }
}