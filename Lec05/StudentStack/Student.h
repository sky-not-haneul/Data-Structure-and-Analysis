#include <cstdio>
#include <cstring>

#define MAX_STRING 100
#define MAX_STACK_SIZE 100

class Student {
  int id;
  char name[MAX_STRING];
  char dept[MAX_STRING];

public:
  Student(int i = 0, const char *n = "", const char *d = "") { set(i, n, d); }

  void set(int i, const char *n, const char *d) {
    id = i;
    strcpy(name, n);
    strcpy(dept, d);
  }

  void display() { printf("학번 %d, 이름 %s, 학과 %s\n", id, name, dept); }
};

class ArrayStack {
private:
  int top;
  Student data[MAX_STACK_SIZE];

public:
  ArrayStack() { this->top = -1; }

  void push(Student e) {
    if (this->top >= MAX_STACK_SIZE - 1) {
      printf("스택이 가득 찼습니다.\n");
      return;
    }

    this->data[++this->top] = e;
  }

  void pop() {
    if (this->top == -1) {
      printf("스택이 비어 있습니다.\n");
      return;
    }

    this->data[this->top--].display();
  }

  void peek() {
    if (this->top == -1) {
      printf("스택이 비어 있습니다.\n");
      return;
    }

    this->data[this->top].display();
  }

  int size() { return this->top + 1; }

  void display() {
    printf("스택: 항목의 수 = %2d == >", this->size());
    printf("\n");
    for (int i = 0; i <= this->top; i++) {
      this->data[i].display();
    }

    printf("\n");
  }
};