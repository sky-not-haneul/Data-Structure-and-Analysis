#include "Complex.h" // 같은 폴더의 Complex.h 헤더 파일 포함

// Complex:: (범위 지정 연산자): 이 함수가 Complex 클래스에 속한 멤버 함수임을 명시
void Complex::readComplex(const char *msg) {
  printf("%s", msg); // 안내 메시지 출력 (%s: 문자열 서식 지정자)
  scanf("%lf %lf", &real, &imag); // %lf: double형 2개 입력 / &real, &imag: 현재 객체 멤버 변수의 메모리 주소 전달
}

// 현재 객체의 복소수 값을 출력하는 멤버 함수
void Complex::printComplex(const char *msg) {
  printf("  %4.2f + %4.2fi\n", real, imag); // %4.2f: 전체 최소 4칸, 소수점 아래 2자리까지 실수 출력 (참고: msg는 현재 출력문에 미포함)
}

// 두 복소수 a, b를 더한 결과를 현재 객체(this)의 real, imag에 저장하는 멤버 함수
void Complex::addComplex(Complex a, Complex b) {
  real = a.real + b.real; // a와 b의 실수부를 더해 현재 객체의 real에 저장
  imag = a.imag + b.imag; // a와 b의 허수부를 더해 현재 객체의 imag에 저장
}