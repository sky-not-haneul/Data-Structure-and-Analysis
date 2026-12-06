#include "Complex.h" // Complex 클래스 설계도(헤더 파일) 포함

int main() { // 프로그램의 시작점 (C++ 표준에 따라 int 반환)
  Complex a, b, c; // Complex 클래스의 인스턴스(객체) a, b, c 생성
  a.readComplex("Enter A = "); // 점(.) 연산자로 객체 a의 멤버 함수 호출 → a에 값 입력받기
  b.readComplex("Enter B = "); // 객체 b의 멤버 함수 호출 → b에 값 입력받기
  c.addComplex(a, b); // 객체 c의 멤버 함수 호출 → a와 b를 더한 결과를 c에 저장
  a.printComplex("A = "); // 객체 a의 복소수 값 출력
  b.printComplex("B = "); // 객체 b의 복소수 값 출력
  c.printComplex("C = A + B = "); // 객체 c의 복소수 값 출력
  return 0; // 운영체제에 프로그램 정상 종료(0)를 알리며 종료
}