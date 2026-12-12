#pragma once
#include "Pet.h"

class Puppy : public Pet { // Pet 클래스를 상속받음
private:
	string breed; // 강아지 견종

public:
	// 이름, 나이, 종류, 견종을 매개변수로 받아 객체를 초기화하는 생성자
	Puppy(const string& name, int age, const string& type, const string& breed)
		: Pet(name, age, type), breed(breed) {}

	string getBreed() const { return breed; } // 견종 반환

	// 강아지 정보를 출력하는 멤버 함수
	void print() const {
		printf("Puppy: name = %s, age = %d, type = %s, breed = %s\n",
			getName().c_str(), getAge(), getType().c_str(), breed.c_str());
	}
};
