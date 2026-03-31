#include<stdio.h>
int main(void)
{
	int a, b, c;
	printf("a,b,c,를 입력하시오:");
	scanf_s("%d %d %d",&a,&b,&c);

	printf("%d\n", (a + b) % c);
	printf("%d\n", ((a % c)+(b%c))%c);
	printf("%d\n", (a * b) % c);
	printf("%d", ((a % c) * (b % c)) % c);
	return 0;


}