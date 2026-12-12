#include "Puppy.h"

int main() {
	Pet cat("Nabi", 3, "Cat");                       // Pet 클래스의 객체 생성
	Puppy dog("Choco", 2, "Dog", "Poodle");          // Puppy 클래스의 객체 생성

	cat.print(); // 반려동물 정보 출력
	dog.print(); // 강아지 정보 출력

	// 상속받은 멤버 함수 사용
	printf("%s 의 견종은 %s 입니다.\n", dog.getName().c_str(), dog.getBreed().c_str());

	return 0; // 프로그램 종료
}
