#pragma once
#include "Node.h"
#include <string>
using namespace std;

class RedBlackTree
{
public:
	RedBlackTree();

	void insertOrIncrement(string word);
	Node* getRoot();
	Node* search(string word);

private:
	Node* root;

	void addNode(Node* newNode);
	void addNodeToExistingTree(Node* newNode);
	bool emptyTree(Node* newNode);

	void fixInsert(Node* newNode);
	void leftRotate(Node* aNode);
	void rightRotate(Node* aNode);

	Node* getSibling(Node* parent, Node* child);
	bool isLeftChild(Node* node);
};