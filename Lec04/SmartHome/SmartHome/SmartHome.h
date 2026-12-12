#pragma once
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

// 가전 제품
struct Device {
	string name;  // 이름 (예: 거실 조명, 에어컨)
	bool on;      // 전원 ON/OFF
	int level;    // 밝기(%) 또는 온도(도)
};

// 예약 작업: 타이머(1회) 또는 일정 시간마다 반복
struct Task {
	string device; // 대상 가전 이름
	bool turnOn;   // true: 켜기, false: 끄기
	int time;      // 실행할 시각(분)
	int interval;  // 반복 간격(분), 0 이면 1회만 실행 (타이머)
};

// 센서
struct Sensor {
	string name;  // 이름 (예: 온도 센서)
	double value; // 현재 측정값
	double min;   // 정상 범위 최소값
	double max;   // 정상 범위 최대값
};

class SmartHome {
private:
	vector<Device> devices;
	vector<Task> tasks;
	vector<Sensor> sensors;
	int now = 0; // 현재 시각(분), ponytail: 실제 시계 대신 tick() 으로 시간을 흘려보내는 시뮬레이션

	Device* findDevice(const string& name) {
		for (Device& d : devices)
			if (d.name == name) return &d;
		printf("[오류] '%s' 가전이 없습니다.\n", name.c_str());
		return nullptr;
	}

	Sensor* findSensor(const string& name) {
		for (Sensor& s : sensors)
			if (s.name == name) return &s;
		printf("[오류] '%s' 센서가 없습니다.\n", name.c_str());
		return nullptr;
	}

public:
	// ===== 가전 제품 =====
	void addDevice(const string& name, int level) {
		devices.push_back({ name, false, level });
	}

	void turnOn(const string& name) {
		Device* d = findDevice(name);
		if (!d) return;
		d->on = true;
		printf("[%03d분] %s ON\n", now, name.c_str());
	}

	void turnOff(const string& name) {
		Device* d = findDevice(name);
		if (!d) return;
		d->on = false;
		printf("[%03d분] %s OFF\n", now, name.c_str());
	}

	// 밝기/온도 조절
	void setLevel(const string& name, int level) {
		Device* d = findDevice(name);
		if (!d) return;
		d->level = level;
		printf("[%03d분] %s 레벨 -> %d\n", now, name.c_str(), level);
	}

	// ===== 타이머 / 자동 실행 =====
	// minutes 분 뒤에 한 번 켜기/끄기
	void setTimer(const string& name, int minutes, bool turnOn) {
		tasks.push_back({ name, turnOn, now + minutes, 0 });
		printf("[%03d분] 타이머: %d분 뒤 %s %s\n", now, minutes, name.c_str(), turnOn ? "ON" : "OFF");
	}

	// interval 분마다 자동으로 켜기/끄기
	void setRoutine(const string& name, int interval, bool turnOn) {
		tasks.push_back({ name, turnOn, now + interval, interval });
		printf("[%03d분] 자동 실행: %d분마다 %s %s\n", now, interval, name.c_str(), turnOn ? "ON" : "OFF");
	}

	// ===== 센서 =====
	void addSensor(const string& name, double value, double min, double max) {
		sensors.push_back({ name, value, min, max });
	}

	// 센서 값 갱신 (실제 센서 대신 값을 직접 넣어줌)
	void updateSensor(const string& name, double value) {
		Sensor* s = findSensor(name);
		if (s) s->value = value;
	}

	// 정상 범위를 벗어난 센서가 있으면 알림
	void monitor() const {
		for (const Sensor& s : sensors) {
			if (s.value < s.min || s.value > s.max)
				printf("[%03d분] [알림] %s 이상: %.1f (정상 %.1f ~ %.1f)\n",
					now, s.name.c_str(), s.value, s.min, s.max);
		}
	}

	// ===== 시간 흐름 =====
	// minutes 분 동안 1분씩 시간을 보내며 예약 작업 실행 + 센서 모니터링
	void tick(int minutes) {
		for (int i = 0; i < minutes; i++) {
			now++;
			for (size_t k = 0; k < tasks.size(); ) {
				Task& t = tasks[k];
				if (t.time == now) {
					if (t.turnOn) turnOn(t.device);
					else turnOff(t.device);
					if (t.interval == 0) {             // 타이머는 한 번 실행 후 삭제
						tasks.erase(tasks.begin() + k);
						continue;
					}
					t.time += t.interval;              // 반복 작업은 다음 실행 시각 예약
				}
				k++;
			}
		}
		monitor();
	}

	// 전체 상태 출력
	void print() const {
		printf("===== SmartHome 상태 [%03d분] =====\n", now);
		for (const Device& d : devices)
			printf("  %-10s : %-3s (레벨 %d)\n", d.name.c_str(), d.on ? "ON" : "OFF", d.level);
		for (const Sensor& s : sensors)
			printf("  %-10s : %.1f\n", s.name.c_str(), s.value);
	}
};
