#pragma once
#include <cstdio>
#include <cstring>

#define MAX_WORD_SIZE 80
#define MAX_MEANING_SIZE 200

class Record {
  char word[MAX_WORD_SIZE];
  char meaning[MAX_MEANING_SIZE];

public:
  Record(const char *w = "", const char *m = "") { set(w, m); }

  void set(const char *w, const char *m) {
    std::strncpy(word, w, MAX_WORD_SIZE - 1);
    word[MAX_WORD_SIZE - 1] = '\0';
    std::strncpy(meaning, m, MAX_MEANING_SIZE - 1);
    meaning[MAX_MEANING_SIZE - 1] = '\0';
  }

  int compare(Record *n) { return compare(n->word); }
  int compare(const char *w) { return std::strcmp(w, word); }
  int compareMeaning(const char *m) { return std::strcmp(meaning, m); }

  void display() { std::printf("  %s : %s\n", word, meaning); }

  void copy(Record *n) { set(n->word, n->meaning); }
};
