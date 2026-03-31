#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "Korean");
    int a, b;
    printf("숫자 두 개를 입력하시오: "); 
    scanf("%d %d", &a, &b);

    printf("더하기: %d\n", a + b);
    printf("빼기: %d\n", a - b);
    printf("곱하기: %d\n", a * b);
    printf("나누기(몫): %d\n", a / b);
    printf("나머지: %d\n", a % b);

    return 0;
}