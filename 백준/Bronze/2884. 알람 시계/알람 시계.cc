#include <cstdio>

int main() {
	int h, m;
	int clock;
	
	scanf("%d %d", &h, &m);
	if(h == 0 && m < 45)
		h = 24;
	clock = h*60 + m - 45;
	printf("%d %d", clock/60, clock%60);
}