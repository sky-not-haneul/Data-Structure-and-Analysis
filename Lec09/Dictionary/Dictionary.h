#pragma once
#include "BinSrchTree.h"

class Dictionary : public BinSrchTree {
public:
  Dictionary(void) {}

  void printAllWords() {
    std::printf("  >> 나의 단어장:\n");
    if (!isEmpty())
      inorder(root);
  }

  BinaryNode *searchWord(const char *w) {
    BinaryNode *node = search(w);
    if (node != nullptr) {
      std::printf("  >>");
      node->display();
    } else {
      std::printf("  >> 등록되지 않은 단어: %s\n", w);
    }
    return node;
  }

  BinaryNode *searchMeaning(const char *m) {
    BinaryNode *node = isEmpty() ? nullptr : searchMeaning(root, m);
    if (node != nullptr) {
      std::printf("  >>");
      node->display();
    } else {
      std::printf("  >> 등록되지 않은 의미: %s\n", m);
    }
    return node;
  }

  BinaryNode *searchMeaning(BinaryNode *n, const char *m) {
    if (n == nullptr || n->compareMeaning(m) == 0)
      return n;
    BinaryNode *found = searchMeaning(n->getLeft(), m);
    if (found != nullptr)
      return found;
    return searchMeaning(n->getRight(), m);
  }
};
