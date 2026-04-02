#include<stdio.h>
#include <math.h>

	void hanoi(int n, int from, int tmp, int to) {
		if (n == 1) {
			printf("%d %d\n", from, to);
		}
		else {
			hanoi(n - 1, from, to, tmp);
			printf("%d %d\n", from, to);
			hanoi(n - 1, tmp, from, to);
		}
	}
	int main(void)
	{
		int n=0;
		int count = (int)pow(2, n) - 1;
		if (scanf_s("%d", &n) == 1) {
			int count = (int)pow(2, n) - 1;
			printf("%d\n", count);
			hanoi(n, 1, 2, 3);
		}

		return 0;
	}
	
