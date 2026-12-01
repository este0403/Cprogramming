// **********************************************
//   제  목 : 실습과제1
//   날  짜 : 2026년 12월 1일
//   작성자 : 2600152 이준영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

// 매크로 함수를 여러 개 정의하고 함께 사용하는 예제
// 매크로 몸체는 매개변수와 수식 전체에 괄호를 최대한 많이 붙여야 안전하다.
#define PI 3.14                              // 매크로 상수
#define SQUARE(X) ((X)*(X))                  // 제곱
#define MAX(A, B) (((A) > (B)) ? (A) : (B))  // 두 값 중 큰 값
#define MIN(A, B) (((A) < (B)) ? (A) : (B))  // 두 값 중 작은 값
#define ABS(X)    (((X) < 0) ? -(X) : (X))   // 절댓값
// 앞에서 정의한 매크로(PI, SQUARE)를 다시 사용해 매크로를 정의할 수 있다.
#define CIRCLE_AREA(R) (SQUARE(R) * PI)      // 원의 넓이

int main(void)
{
    int a, b;
    double rad = 2.1;

    printf("두 개의 정수 입력: ");
    scanf("%d %d", &a, &b);

    // 자료형에 의존하지 않으므로 int, double 모두 같은 매크로를 사용할 수 있다.
    printf("%d의 제곱: %d\n", a, SQUARE(a));
    printf("%d와 %d 중 큰 값: %d\n", a, b, MAX(a, b));
    printf("%d와 %d 중 작은 값: %d\n", a, b, MIN(a, b));
    printf("%d와 %d의 차이(절댓값): %d\n", a, b, ABS(a - b));
    printf("반지름 %g인 원의 넓이: %g\n", rad, CIRCLE_AREA(rad));

    // 괄호를 붙였기 때문에 수식을 인자로 넘겨도 올바른 결과가 나온다.
    // SQUARE(3 + 2) -> ((3 + 2)*(3 + 2)) = 25
    // 120 / SQUARE(2) -> 120 / ((2)*(2)) = 30
    printf("SQUARE(3 + 2) = %d\n", SQUARE(3 + 2));
    printf("120 / SQUARE(2) = %d\n", 120 / SQUARE(2));

    return 0;
}
