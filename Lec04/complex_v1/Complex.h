#pragma once // 헤더 파일 중복 포함 방지 (컴파일 시 단 한 번만 포함되도록 함)
#include <cstdio> // C 표준 입출력 헤더(printf, scanf 등) 포함

// 복소수 자료형을 정의하는 구조체 (C++에서 struct는 기본 접근 제한자가 public)
struct Complex {
  double real; // 실수부를 저장하는 배정밀도 부동소수점 멤버 변수
  double imag; // 허수부를 저장하는 배정밀도 부동소수점 멤버 변수
};

// inline: 호출 위치에 코드 본문을 직접 삽입하여 호출 오버헤드 감소 및 헤더 내 정의 시 중복 정의 에러 방지
// void: 반환값 없음 / Complex &c: 참조자로 원본 구조체를 직접 받아 수정함
inline void setComplex(Complex &c, double r, double i) {
  c.real = r; // 참조자 c의 실수부(real)에 r 대입 (원본 값 변경)
  c.imag = i; // 참조자 c의 허수부(imag)에 i 대입 (원본 값 변경)
}

// extern: 함수의 실제 구현이 외부의 다른 .cpp 파일에 있음을 명시
// const char *msg = "복소수 =": 수정 불가능한 읽기 전용 문자열 포인터이며, 생략 시 기본값(디폴트 매개변수) 사용
extern Complex readComplex(const char *msg = "복소수 ="); // 복소수를 입력받아 Complex 구조체로 반환하는 함수 선언
extern void printComplex(Complex c, const char *msg = "복소수 ="); // 복소수 c와 안내 메시지를 출력하는 함수 선언
extern Complex addComplex(Complex a, Complex b); // 두 복소수 a, b를 더해 결과를 반환하는 함수 선언