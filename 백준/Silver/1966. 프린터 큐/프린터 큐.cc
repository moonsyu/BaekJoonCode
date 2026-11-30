#include<stdio.h>

long long que[2][100000];

int main()
{
	int i, x, y, n, a, j;
	int f = 0, r = 0; // front, rear
	int max, max_point, result, finish;

	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		result = finish = r = f = 0;
		scanf("%d %d", &x ,&y); // x 문서의 개수 y 순서 확인할 문서번호
		r = x;
		for (a = 0; a < x; a++) // que[0] 문서 번호 que[1] 문서 중요도
		{
			que[0][a] = a;
			scanf("%lld", &que[1][a]);
		}
		while (true)
		{
			max = 0;
			for (a = f; a < r; a++)
			{
				if (que[1][a] >= max) // 중요도가 가장 높은 문서 번호 찾기
				{
					max = que[1][a];
					max_point = a;
				}
			}
			for (j = f; j < r; j++)
			{
				if (que[1][j] < max) // 중요도가 낮다면 뒤에 추가
				{
					que[0][r] = que[0][j];
					que[1][r++] = que[1][j];
					f++;
				}
				else // 중요도가 같다면 출력
				{
					result++; // 몇번째 출력인지 저장
					if (que[0][j] == y) // 출력하고자 하는 문서가 출력되면 코드 종료
					{
						printf("%d\n", result);
						finish = -1;
						break;
					}
					f++;
					break;
				}
			}
			if (finish == -1)
				break;
		}
	}
}