#include "SmartHome.h"

int main() {
	SmartHome home; // SmartHome 클래스의 객체 생성

	// 가전 제품 등록 (이름, 밝기/온도)
	home.addDevice("거실조명", 50);
	home.addDevice("에어컨", 24);
	home.addDevice("공기청정기", 1);

	// 센서 등록 (이름, 현재값, 정상 최소, 정상 최대)
	home.addSensor("온도센서", 25.0, 18.0, 28.0);
	home.addSensor("습도센서", 45.0, 30.0, 60.0);

	// ON/OFF, 밝기/온도 조절
	home.turnOn("거실조명");
	home.setLevel("거실조명", 80);
	home.turnOn("에어컨");
	home.setLevel("에어컨", 22);

	// 타이머: 30분 뒤 거실조명 끄기
	home.setTimer("거실조명", 30, false);
	// 자동 실행: 20분마다 공기청정기 켜기
	home.setRoutine("공기청정기", 20, true);

	home.print();

	// 센서 값이 바뀌고 시간이 흐름
	home.updateSensor("온도센서", 31.5); // 정상 범위 초과 -> 알림
	home.tick(40);

	home.print();

	return 0; // 프로그램 종료
}
