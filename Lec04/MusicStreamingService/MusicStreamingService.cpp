#include "MusicStreamingService.h"

int main() {
	MusicStreamingService service; // MusicStreamingService 클래스의 객체 생성

	// 음악 추가
	service.addMusic("Dynamite", "BTS", "BE", 2020);
	service.addMusic("Butter", "BTS", "Butter", 2021);
	service.addMusic("Hype Boy", "NewJeans", "New Jeans", 2022);
	service.addMusic("Ditto", "NewJeans", "OMG", 2022);

	service.print(); // 전체 리스트 출력

	service.searchByTitle("Ditto");    // 제목으로 찾기
	service.searchByArtist("BTS");     // 아티스트 명으로 찾기
	service.searchByArtist("IU");      // 없는 아티스트

	return 0; // 프로그램 종료
}
