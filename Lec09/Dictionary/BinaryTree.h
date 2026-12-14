#pragma once
#include "BinaryNode.h"

class BinaryTree {
protected:
  BinaryNode *root;

  void destroy(BinaryNode *n) {
    if (n == nullptr)
      return;
    destroy(n->getLeft());
    destroy(n->getRight());
    delete n;
  }

public:
  BinaryTree() : root(nullptr) {}
  ~BinaryTree() { destroy(root); }

  bool isEmpty() { return root == nullptr; }

  void inorder(BinaryNode *n) {
    if (n != nullptr) {
      inorder(n->getLeft());
      n->display();
      inorder(n->getRight());
    }
  }
};
