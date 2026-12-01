// **********************************************
//   제  목 : 실습과제3
//   날  짜 : 2026년 12월 1일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

// 사용 사례: 운영체제(플랫폼)마다 다른 코드를 컴파일해야 할 때
// 컴파일러가 자동으로 정의해 두는 매크로(_WIN32, __linux__, __APPLE__)를 이용한다.
// defined(매크로)는 매크로가 정의되어 있으면 참(1)이 되는 연산자이다.

// 사용 사례: 출력 언어를 매크로 값으로 선택 (1: 한국어, 2: 영어, 3: 일본어)
// 컴파일 전에 이 값을 바꾸면 해당 언어의 문장만 최종 소스코드에 남는다.
#define LANGUAGE 2

int main(void)
{
    // 1) 플랫폼별 코드 선택
#if defined(_WIN32)
    puts("플랫폼: Windows");
#elif defined(__linux__)
    puts("플랫폼: Linux");
#elif defined(__APPLE__)
    puts("플랫폼: macOS");
#else
    puts("플랫폼: 알 수 없음");
#endif

    // 2) 매크로 값에 따라 한 가지 문장만 남기기
#if LANGUAGE == 1
    puts("안녕하세요!");
#elif LANGUAGE == 2
    puts("Hello!");
#elif LANGUAGE == 3
    puts("Konnichiwa!");
#else
    puts("지원하지 않는 언어입니다.");
#endif

    return 0;
}
