#pragma once
#include "Record.h"

class BinaryNode : public Record {
  BinaryNode *left;
  BinaryNode *right;

public:
  BinaryNode(const char *w = "", const char *m = "")
      : Record(w, m), left(nullptr), right(nullptr) {}

  void setLeft(BinaryNode *n) { left = n; }
  void setRight(BinaryNode *n) { right = n; }
  BinaryNode *getLeft() { return left; }
  BinaryNode *getRight() { return right; }
  bool isLeaf() { return left == nullptr && right == nullptr; }
};
