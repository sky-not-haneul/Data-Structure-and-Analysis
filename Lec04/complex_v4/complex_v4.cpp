#include "Complex.h" // 모든 멤버 함수가 inline으로 구현된 Complex V4 헤더 포함 (Complex.cpp 불필요)

int main() { // C++ 표준에 따라 int main() 사용
  Complex a, b, c; // Complex 객체 a, b, c 생성
  a.read("A = "); // 객체 a에 복소수 입력받기
  b.read("B = "); // 객체 b에 복소수 입력받기
  c.add(a, b); // a와 b를 더해 객체 c에 저장
  a.print("A = "); // 객체 a 출력
  b.print("B = "); // 객체 b 출력
  c.print("A+B = "); // 객체 c(합산 결과) 출력
  return 0; // 정상 종료 반환
}
