// **********************************************
//   제  목 : 실습과제3
//   날  짜 : 2026년 12월 3일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include <string.h>     // strcmp 함수 선언
#include "mylib.h"

// 키보드로부터 NUM명의 정보를 입력받아 구조체 배열에 저장하는 함수
void get_data(Student* pt)
{
    int i;

    for (i = 0; i < NUM; i++)
    {
        printf("이름을 입력하시오: ");
        scanf("%19s", pt[i].name);      // 배열 크기를 넘지 않도록 19바이트까지 입력
        printf("성적을 입력하시오: ");
        scanf("%d", &pt[i].score);      // int 멤버는 주소(&)를 전달
    }
}

// 이름이 사전에서 제일 앞에 나오는 학생을 구해 반환하는 함수
Student get_first(Student* pt)
{
    int i;
    Student first = pt[0];      // 첫 번째 학생을 일단 가장 앞이라고 가정

    for (i = 1; i < NUM; i++)
    {
        // strcmp(a, b) < 0 이면 a가 b보다 사전에서 앞에 있다.
        if (strcmp(pt[i].name, first.name) < 0)
            first = pt[i];      // 구조체는 대입으로 전체 멤버가 복사된다.
    }

    return first;
}
