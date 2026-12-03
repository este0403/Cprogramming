// **********************************************
//   제  목 : 실습과제3
//   날  짜 : 2026년 12월 3일
//   작성자 : 2600152 이준영
// **********************************************

#ifndef _MYLIB_H_       // 헤더파일 중복 포함 방지
#define _MYLIB_H_

#define NUM 3           // 학생 수

// 이름과 점수를 멤버로 가지는 구조체를 typedef로 정의
typedef struct student
{
    char name[20];
    int score;
} Student;

void get_data(Student* pt);     // 학생 정보를 입력받아 구조체 배열에 저장
Student get_first(Student* pt); // 이름이 사전에서 제일 앞인 학생을 반환

#endif
