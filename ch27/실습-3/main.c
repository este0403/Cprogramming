// **********************************************
//   제  목 : 실습과제3
//   날  짜 : 2026년 12월 3일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

int main(void)
{
    Student stu[NUM];   // 학생 정보를 저장할 구조체 배열
    Student first;      // 이름이 가장 앞인 학생

    get_data(stu);
    first = get_first(stu);
    printf("제일 앞에 나오는 이름은 %s, 점수는 %d점\n", first.name, first.score);

    return 0;
}
