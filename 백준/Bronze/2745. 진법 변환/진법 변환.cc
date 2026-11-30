/*
* 진법 변환
* 1. 10진법으로 변환할 수 입력
* 2. 현재 몇 진법인지 입력
* 3. 자리수에 따라서 진법 계산식 으로 계산
* (22345라는 수가 6진법으로 있다면 6 ^ 0 * 5 + 6 ^ 1 * 4 + ..... + 6 ^ 4 * 2식을 사용)
* 
* 위에 방식을 사용하기 전에 미리 배열에 저장
* 이때 인덱스 = 값으로 저장한다 ex) 10 = A, 11 = B, 12 = C, ...... 35 = Z
* 또한 저장할때는 char형 배열을 사용하여 아스키코드로 저장한다
* 
* 수정사항
* 1. string에 저장하는 순서와 계산 순서는 다르다
* (1A의 경우 n[0]에는 1이 n[1]에는 A가 들어간다 하지만 계산할때는 b ^ 1 * n[0] + b ^ 0 * n[1]이다)
**/
#include<iostream>
#include<cmath>

using namespace std;

int main() {

	cin.tie(NULL);
	ios::sync_with_stdio(false);
	cout.tie(NULL);

	char binary[36];

	for (int i = 0; i < 36; i++) {
		if (i > 9)
			binary[i] = i + 55;
		else
			binary[i] = i + 48;
	}

	string n;
	int b;

	cin >> n;
	cin >> b;

	unsigned long long sum = 0;
	int num;

	for (int i = 0; i < n.size(); i++) {
		for (num = 0; num < 36; num++) {
			if (binary[num] == n[i]) {
				break;
			}
		}
		sum += pow(b, n.size() - 1 - i) * num;
	}
	
	cout << sum;
}