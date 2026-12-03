// **********************************************
//   제  목 : 실습과제2
//   날  짜 : 2026년 12월 3일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

// 키보드로부터 정수 1개를 입력받아 반환하는 함수
int input(void)
{
    int x;

    printf("정수를 입력하시오: ");
    scanf("%d", &x);
    return x;
}

// 함수값 y = 1.5x^3 - 3x + 0.7 을 구하는 함수
// 계수가 실수이므로 반환형은 double이다.
double func(int x)
{
    // 1.5를 먼저 곱하면 이후 계산이 double로 수행되어 int 범위 초과를 피할 수 있다.
    return 1.5 * x * x * x - 3.0 * x + 0.7;
}

// 함수값을 화면에 출력하는 함수
// 문제에는 "정수를 받아 출력"이라고 되어 있지만, 함수값은 실수이므로
// 소수부가 버려지지 않도록 매개변수를 double로 선언했다.
void print(double y)
{
    printf("함수값은 %.1f입니다.\n", y);
}
