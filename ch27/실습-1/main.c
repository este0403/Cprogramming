// **********************************************
//   제  목 : 실습과제1
//   날  짜 : 2026년 12월 3일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include "mylib.h"

// main 함수는 변수 선언과 함수 호출만으로 구성한다.
int main(void)
{
    int a, b, max;

    a = input();
    b = input();
    max = bigger(a, b);
    print(max);

    return 0;
}
