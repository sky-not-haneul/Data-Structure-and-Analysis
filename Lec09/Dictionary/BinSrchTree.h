#pragma once
#include "BinaryTree.h"

class BinSrchTree : public BinaryTree {
public:
  BinSrchTree(void) {}

  BinaryNode *search(const char *key) { return search(root, key); }

  BinaryNode *search(BinaryNode *n, const char *key) {
    if (n == nullptr)
      return nullptr;
    int cmp = n->compare(key);
    if (cmp == 0)
      return n;
    else if (cmp < 0)
      return search(n->getLeft(), key);
    else
      return search(n->getRight(), key);
  }

  void insert(BinaryNode *n) {
    if (n == nullptr)
      return;
    if (isEmpty())
      root = n;
    else
      insert(root, n);
  }

  void insert(BinaryNode *r, BinaryNode *n) {
    int cmp = r->compare(n);
    if (cmp == 0) {
      delete n;
      return;
    } else if (cmp < 0) {
      if (r->getLeft() == nullptr)
        r->setLeft(n);
      else
        insert(r->getLeft(), n);
    } else {
      if (r->getRight() == nullptr)
        r->setRight(n);
      else
        insert(r->getRight(), n);
    }
  }

  void remove(const char *key) {
    if (isEmpty())
      return;

    BinaryNode *parent = nullptr;
    BinaryNode *node = root;
    while (node != nullptr && node->compare(key) != 0) {
      parent = node;
      node = (node->compare(key) < 0) ? node->getLeft() : node->getRight();
    }

    if (node == nullptr) {
      std::printf("  >> 등록되지 않은 단어: %s\n", key);
      return;
    }
    remove(parent, node);
  }

  void remove(BinaryNode *parent, BinaryNode *node) {
    // 1. 단말 노드인 경우
    if (node->isLeaf()) {
      if (parent == nullptr)
        root = nullptr;
      else if (parent->getLeft() == node)
        parent->setLeft(nullptr);
      else
        parent->setRight(nullptr);
      delete node;
    }
    // 2. 자식이 하나만 있는 경우
    else if (node->getLeft() == nullptr || node->getRight() == nullptr) {
      BinaryNode *child =
          (node->getLeft() != nullptr) ? node->getLeft() : node->getRight();
      if (node == root)
        root = child;
      else if (parent->getLeft() == node)
        parent->setLeft(child);
      else
        parent->setRight(child);
      delete node;
    }
    // 3. 자식이 둘 다 있는 경우 (오른쪽 서브트리의 최솟값으로 대체)
    else {
      BinaryNode *succp = node;
      BinaryNode *succ = node->getRight();
      while (succ->getLeft() != nullptr) {
        succp = succ;
        succ = succ->getLeft();
      }
      if (succp->getLeft() == succ)
        succp->setLeft(succ->getRight());
      else
        succp->setRight(succ->getRight());

      node->copy(succ);
      delete succ;
    }
  }
};
