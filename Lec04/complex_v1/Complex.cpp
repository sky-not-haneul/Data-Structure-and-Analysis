#include "Complex.h" // 같은 폴더(현재 프로젝트)에 있는 사용자 정의 헤더 파일 포함 (큰따옴표 "" 사용)

// 사용자로부터 복소수의 실수부·허수부를 입력받아 Complex 구조체로 반환하는 함수
// (디폴트 매개변수는 헤더 파일 Complex.h에만 적고 구현 파일에서는 생략함)
Complex readComplex(const char *msg) {
  Complex c; // 입력값을 저장할 지역 변수(구조체) c 선언
  printf("%s", msg); // 안내 메시지 출력 (%s: 문자열 서식 지정자)
  scanf("%lf %lf", &c.real, &c.imag); // %lf: double형 실수 2개 입력 / &: 해당 멤버 변수의 메모리 주소를 전달
  return c; // 입력받은 값이 채워진 구조체 c를 호출한 곳으로 반환
}

// 복소수 c를 화면에 출력하는 함수 (void: 반환값 없음)
void printComplex(Complex c, const char *msg) {
  printf("%s%lf + %lf i\n", msg, c.real, c.imag); // %s(메시지)와 두 개의 double 값(%lf)을 포맷에 맞춰 출력 후 줄바꿈(\n)
}

// 두 복소수 a, b를 전달받아 덧셈 결과를 새 Complex 구조체로 반환하는 함수
Complex addComplex(Complex a, Complex b) {
  Complex c; // 덧셈 결과를 담을 지역 구조체 c 선언
  c.real = a.real + b.real; // 실수부끼리 더하여 c.real에 저장
  c.imag = a.imag + b.imag; // 허수부끼리 더하여 c.imag에 저장
  return c; // 완성된 결과 구조체 c 반환
}