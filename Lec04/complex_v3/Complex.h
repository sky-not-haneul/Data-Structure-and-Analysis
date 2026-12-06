#pragma once // 헤더 파일 중복 포함 방지
#include <cstdio> // C 표준 입출력 헤더(printf, scanf 등) 포함

// Complex V3: 멤버 함수 이름을 단순화(setComplex → set, readComplex → read 등)한 클래스
class Complex {
  double real; // 실수부 멤버 변수 (기본 private)
  double imag; // 허수부 멤버 변수 (기본 private)

public: // 외부에서 접근 가능한 공개 멤버 함수
  // 클래스 내부에 본문을 정의하면 자동으로 inline 함수로 처리됨
  void set(double r, double i) {
    real = r; // 현재 객체의 실수부에 r 저장
    imag = i; // 현재 객체의 허수부에 i 저장
  }
  // 클래스 안에서는 Complex::read 대신 read만 써도 의미가 명확함 (선언부)
  // 최신 C++ 표준(clang++)에 맞춰 char* 대신 const char* 사용
  void read(const char *msg = "복소수 = ");
  void print(const char *msg = "복소수 = ");
  void add(Complex a, Complex b);
};
