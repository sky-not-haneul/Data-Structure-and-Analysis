#pragma once
#include <cstdio>
#include <string>
using namespace std;

class Pet {
private:
	string name; // 동물 이름
	int age;     // 동물 나이
	string type; // 동물 종류

public:
	// 이름, 나이, 종류를 매개변수로 받아 객체를 초기화하는 생성자
	Pet(const string& name, int age, const string& type)
		: name(name), age(age), type(type) {}

	string getName() const { return name; } // 이름 반환
	int getAge() const { return age; }      // 나이 반환
	string getType() const { return type; } // 종류 반환

	// 반려동물 정보를 출력하는 멤버 함수
	void print() const {
		printf("Pet: name = %s, age = %d, type = %s\n",
			name.c_str(), age, type.c_str());
	}
};
