#include "Complex.h" // 같은 폴더의 Complex.h 헤더 파일 포함

// Complex:: 범위 지정 연산자로 Complex 클래스의 멤버 함수임을 명시
void Complex::read(const char *msg) {
  printf("%s", msg); // 안내 메시지 출력
  scanf("%lf%lf", &real, &imag); // double형 실수부, 허수부 2개를 현재 객체 멤버 주소에 입력받음
}

// 현재 객체의 복소수 값을 msg와 함께 출력하는 멤버 함수
void Complex::print(const char *msg) {
  printf("%s %4.2f + %4.2fi\n", msg, real, imag); // 메시지(%s)와 소수점 2자리 실수(%4.2f) 출력
}

// 두 복소수 a, b를 더한 결과를 현재 객체(this)에 저장하는 멤버 함수
void Complex::add(Complex a, Complex b) {
  real = a.real + b.real; // 실수부 합산
  imag = a.imag + b.imag; // 허수부 합산
}
