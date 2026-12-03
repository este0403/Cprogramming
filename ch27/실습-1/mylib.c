// **********************************************
//   제  목 : 실습과제1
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
    int num;

    printf("정수를 입력하시오: ");
    scanf("%d", &num);
    return num;
}

// 두 정수 중 큰 수를 반환하는 함수
int bigger(int a, int b)
{
    return (a > b) ? a : b;   // a가 크면 a, 아니면 b (같으면 어느 쪽이든 같은 값)
}

// 큰 수를 화면에 출력하는 함수
void print(int max)
{
    printf("큰 수는 %d입니다.\n", max);
}
