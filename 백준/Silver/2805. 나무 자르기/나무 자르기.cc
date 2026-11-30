/*
* 문제설명
* 1. 나무의 수(N) 와 가져가고자 하는 나무의 길이(M)가 주어진다
* 2. 자를 나무의 길이를 입력받는다
* 3. 적어도 M미터의 나무를 가져가기 위한 절단기의 최댓값을 구하라
* 
* 문제풀이(
* 1. 나무의 수 (n)과 나무의 길이 (m)을 입력받는다
* 2. n만큼 반복하여 tree.pushback한다
* 3. sort(tree)
* 4. standard = tree[n - 1] / 2
* 5. for(long long i = 0; i < n; i++)
* 6.	sum += tree[i] - standard
* 7. answer = sum;
*    
*    long long 함수(start, end, tree, n, m, answer)
* 8. for(long long i = 0; i < n; i ++)
*		if(tree[i]- standard > 0)
* 9.		sum += tree[i] - standard
* 
* 10. if(abs(m - answer) > abs(m - sum)){
*       if(answer < sum){
* 11.		answer = sum
* 12.		함수(standard / 2, tree, answer)
*       }
*       else if(answer == sum)
*           return answer;
*       else{
*			함수(standard + standard / 2, tree, answer)
*		return answer;
* 13. }
**/

#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

long long tree_cut(long long start, long long end, deque<long long> &tree, long long n, long long m) {
	long long length = (start + end) / 2;
	long long sum = 0;

	for (long long i = 0; i < n; i++)
		if (tree[i] - length > 0)
			sum += tree[i] - length;
	//cout << length << " " << sum << "\n";
	if (sum == m)
		return length;
	//if (answer > sum)
	//	answer = sum;
	if (start <= end) {
		if (sum < m)
			return tree_cut(start, length - 1, tree, n, m);
		else if (sum > m)
			return tree_cut(length + 1, end, tree, n, m);
	}
	return length;
}

int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	long long n, m;

	cin >> n >> m;

	deque<long long> tree;

	for (long long i = 0; i < n; i++) {
		long long num;
		cin >> num;
		tree.push_back(num);
	}

	sort(tree.begin(), tree.end());

	//cout << "인덱스  sum\n";

	long long answer = tree_cut(0, tree[n - 1], tree, n, m);
	cout << answer;

}