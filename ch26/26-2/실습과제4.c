// **********************************************
//   제  목 : 실습과제4
//   날  짜 : 2026년 12월 1일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

// 사용 사례: 개발 중에만 디버깅용 출력을 넣고, 완성 후에는 쉽게 빼고 싶을 때
// DEBUG가 정의되어 있으면 #ifdef ~ #endif 사이의 문장이 컴파일에 포함된다.
// 값은 필요 없고 정의 여부만 중요하다.
// 배포할 때는 아래 줄을 주석 처리(// #define DEBUG)하면 디버깅 출력이 모두 사라진다.
#define DEBUG

int main(void)
{
    int num[5] = { 10, 20, 30, 40, 50 };
    int i, sum = 0;

#ifdef DEBUG
    puts("[DEBUG] 합계 계산을 시작합니다.");
#endif

    for (i = 0; i < 5; i++)
    {
        sum += num[i];   // 배열의 모든 원소를 더한다.

#ifdef DEBUG
        // 반복할 때마다 중간 값을 출력해서 계산이 맞게 되는지 확인한다.
        printf("[DEBUG] i=%d, num[%d]=%d, sum=%d\n", i, i, num[i], sum);
#endif
    }

    printf("합계: %d\n", sum);   // 이 출력은 DEBUG와 관계없이 항상 실행된다.

    return 0;
}
