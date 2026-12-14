#include "Student.h"

int main() {
  ArrayStack stack;
  stack.push(Student(202110010, "이한얼", "컴퓨터 공학과"));
  stack.push(Student(212121212, "박지민", "전자공학과"));
  stack.push(Student(232323232, "최현우", "경영학과"));
  stack.display();
  stack.pop();
  stack.display();
}