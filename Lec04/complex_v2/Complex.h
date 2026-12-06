#pragma once // 헤더 파일 중복 포함 방지 (컴파일 시 단 한 번만 포함되도록 함)
#include <cstdio> // C 표준 입출력 헤더(printf, scanf 등) 포함

// class: 데이터(멤버 변수)와 기능(멤버 함수)을 하나로 묶어 객체를 정의하는 C++ 키워드
class Complex {
  // private: // class는 접근 지정자를 생략하면 기본적으로 private (외부에서 직접 접근 불가)
  //   double real;
  //   double imag;

  double real; // 실수부 멤버 변수 (기본 private: 클래스 외부에서 직접 수정/접근 불가)
  double imag; // 허수부 멤버 변수 (기본 private: 클래스 외부에서 직접 수정/접근 불가)

public: // 이하 선언되는 멤버들은 클래스 외부(main 등)에서도 접근 가능
  // 클래스 내부에 본문을 직접 정의하면 자동으로 inline 함수로 취급됨
  void setValue(double r, double i) {
    real = r; // 이 객체 자신의 멤버 변수 real에 매개변수 r 대입
    imag = i; // 이 객체 자신의 멤버 변수 imag에 매개변수 i 대입
  }
  // 멤버 함수 선언(원형)만 작성하고, 실제 구현은 Complex.cpp에 분리
  // const char *msg = "복소수 =": 읽기 전용 문자열 포인터이며, 인자 생략 시 기본값 사용
  void readComplex(const char *msg = "복소수 ="); // 복소수를 입력받아 현재 객체에 저장하는 멤버 함수 선언
  void printComplex(const char *msg = "복소수 ="); // 현재 객체의 복소수 값을 출력하는 멤버 함수 선언
  void addComplex(Complex c1, Complex c2); // 두 복소수 c1, c2를 더해 현재 객체에 저장하는 멤버 함수 선언
};