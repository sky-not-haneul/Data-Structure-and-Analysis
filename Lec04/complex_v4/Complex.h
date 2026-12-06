#pragma once // 헤더 파일 중복 포함 방지
#include <cstdio> // C 표준 입출력 헤더(printf, scanf 등) 포함

// Complex V4: 모든 멤버 함수를 클래스 내부에 inline으로 구현 (Complex.cpp 파일이 필요 없음)
class Complex {
  double real; // 실수부 멤버 변수 (기본 private)
  double imag; // 허수부 멤버 변수 (기본 private)

public: // 외부에서 접근 가능한 공개 멤버 함수 (모두 클래스 내부에 직접 구현 → 자동 inline)
  void set(double r, double i) {
    real = r; // 현재 객체의 실수부에 r 저장
    imag = i; // 현재 객체의 허수부에 i 저장
  }

  // 최신 C++ 표준(VS Code / clang++) 에러 방지를 위해 const char* 사용
  void read(const char *msg = "복소수 = ") {
    printf("%s", msg); // 안내 메시지 출력
    scanf("%lf%lf", &real, &imag); // macOS(clang++)에서는 scanf_s 대신 표준 scanf 사용
  }

  void print(const char *msg = "복소수 = ") {
    printf("%s %4.2f + %4.2fi\n", msg, real, imag); // 메시지와 복소수를 소수점 2자리까지 출력
  }

  void add(Complex a, Complex b) {
    real = a.real + b.real; // a와 b의 실수부를 더해 현재 객체에 저장
    imag = a.imag + b.imag; // a와 b의 허수부를 더해 현재 객체에 저장
  }
};
