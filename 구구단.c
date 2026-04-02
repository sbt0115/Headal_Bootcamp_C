#include<stdio.h>
int main(void)
{
	int n;
	printf("구구단의 단을 입력하시오:");
		scanf_s("%d", &n);
		if (n >= 1 && n <= 9) {
			for (int i = 1;i <= 9;i++) {
				printf("%d x %d = %d\n", n,i, n * i);
		}
		}
		else { "1부터 9사이의 숫자만 입력해주세요!\n"; }
		return 0;

		
	
}