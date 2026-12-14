#include "Dictionary.h"
#include <cstdio>
#include <cstring>

// macOS/최신 C++에서는 <conio.h>의 getche()와 gets()가 지원되지 않으므로 표준 fgets로 대체
static void readLine(char *buf, int size) {
  if (std::fgets(buf, size, stdin) != nullptr) {
    size_t len = std::strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') {
      buf[len - 1] = '\0';
    }
  } else {
    buf[0] = '\0';
  }
}

void help() {
  std::printf("[사용법] i-추가 d-삭제 w-단어검색 m-의미검색 p-출력 q-종료 => ");
}

int main() {
  char line[16];
  char command = '\0';
  char word[MAX_WORD_SIZE];
  char meaning[MAX_MEANING_SIZE];
  Dictionary tree;

  do {
    help();
    readLine(line, sizeof(line));
    command = line[0];

    switch (command) {
    case 'i':
      std::printf("  > 삽입 단어: ");
      readLine(word, sizeof(word));
      std::printf("  > 단어 설명: ");
      readLine(meaning, sizeof(meaning));
      tree.insert(new BinaryNode(word, meaning));
      break;
    case 'd':
      std::printf("  > 삭제 단어: ");
      readLine(word, sizeof(word));
      tree.remove(word);
      break;
    case 'p':
      tree.printAllWords();
      std::printf("\n");
      break;
    case 'w':
      std::printf("  > 검색 단어: ");
      readLine(word, sizeof(word));
      tree.searchWord(word);
      break;
    case 'm':
      std::printf("  > 검색 의미: ");
      readLine(meaning, sizeof(meaning));
      tree.searchMeaning(meaning);
      break;
    }
  } while (command != 'q');

  return 0;
}
