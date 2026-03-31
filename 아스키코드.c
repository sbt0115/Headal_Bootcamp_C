#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char ch;
    printf("문자를 입력하시오: ");
    scanf_s("%c", &ch, 1);

    printf("아스키코드: %d\n", ch);

    return 0;
}