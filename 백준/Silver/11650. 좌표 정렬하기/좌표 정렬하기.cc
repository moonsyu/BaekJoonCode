#include<vector>
#include<algorithm>
#include<utility>
#include<stdio.h>

using namespace std;

int main() {
	int n;

	scanf("%d", &n);

	vector<pair<int, int>> dot(n);
	for (int i = 0; i < n; i++)
		scanf("%d %d", &dot[i].first, &dot[i].second);

	sort(dot.begin(), dot.end());

	for (int i = 0; i < n; i++)
		printf("%d %d\n", dot[i].first, dot[i].second);
}