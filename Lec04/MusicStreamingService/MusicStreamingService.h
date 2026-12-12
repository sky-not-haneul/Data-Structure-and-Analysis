#pragma once
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

// 음악 한 곡의 정보
struct Music {
	string title;  // 제목
	string artist; // 아티스트
	string album;  // 앨범 명
	int year;      // 발매 년도

	void print() const {
		printf("  %-20s | %-15s | %-20s | %d\n",
			title.c_str(), artist.c_str(), album.c_str(), year);
	}
};

class MusicStreamingService {
private:
	vector<Music> musicList; // 추가된 음악 리스트

public:
	// 음악 정보를 추가하는 멤버 함수
	void addMusic(const string& title, const string& artist, const string& album, int year) {
		musicList.push_back({ title, artist, album, year });
	}

	// 제목으로 음악을 찾는 멤버 함수
	void searchByTitle(const string& title) const {
		printf("[제목 검색: %s]\n", title.c_str());
		bool found = false;
		for (const Music& m : musicList) {
			if (m.title == title) {
				m.print();
				found = true;
			}
		}
		if (!found) printf("  검색 결과가 없습니다.\n");
	}

	// 아티스트 명으로 음악을 찾는 멤버 함수
	void searchByArtist(const string& artist) const {
		printf("[아티스트 검색: %s]\n", artist.c_str());
		bool found = false;
		for (const Music& m : musicList) {
			if (m.artist == artist) {
				m.print();
				found = true;
			}
		}
		if (!found) printf("  검색 결과가 없습니다.\n");
	}

	// 전체 음악 리스트를 출력하는 멤버 함수
	void print() const {
		printf("[전체 음악 리스트: %d곡]\n", (int)musicList.size());
		for (const Music& m : musicList) m.print();
	}
};
