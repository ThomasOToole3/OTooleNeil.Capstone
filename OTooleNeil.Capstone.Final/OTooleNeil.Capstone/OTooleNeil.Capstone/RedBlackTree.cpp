#include "RedBlackTree.h"
#include <string>
using namespace std;

RedBlackTree::RedBlackTree() // initialize empty tree
{
	root = nullptr;
}

Node* RedBlackTree::getRoot()
{
	return root;
}

Node* RedBlackTree::search(string word) // search for word using bst logic
{
	Node* current = root;

	while (current != nullptr)
	{
		if (word.compare(current->getId()) == 0)
			return current;

		if (word.compare(current->getId()) < 0)
			current = current->left;
		else
			current = current->right;
	}

	return nullptr;
}

void RedBlackTree::insertOrIncrement(string word) // inserts word or increments if already exists
{
	Node* foundNode = search(word);

	if (foundNode != nullptr)
	{
		foundNode->incrementCount();
		return;
	}

	addNode(new Node(word));
}

void RedBlackTree::addNode(Node* newNode) // adds new node and fixes rbt properties
{
	if (emptyTree(newNode))
		return;

	addNodeToExistingTree(newNode);
	fixInsert(newNode);
}

void RedBlackTree::addNodeToExistingTree(Node* newNode) // finds correct position and inserts node
{
	Node* insertionPoint = root;
	Node* parentNode = nullptr;

	while (insertionPoint != nullptr)
	{
		parentNode = insertionPoint;

		if (newNode->getId().compare(insertionPoint->getId()) < 0)
			insertionPoint = insertionPoint->left;
		else
			insertionPoint = insertionPoint->right;
	}

	newNode->parent = parentNode;

	if (newNode->getId().compare(parentNode->getId()) < 0)
		parentNode->left = newNode;
	else
		parentNode->right = newNode;
}

bool RedBlackTree::emptyTree(Node* newNode) // insertion for empty tree
{
	if (root == nullptr)
	{
		root = newNode;
		root->color = false;
		return true;
	}

	return false;
}

void RedBlackTree::leftRotate(Node* aNode) // left rotation to maintain balance
{
	Node* temp = aNode->right;
	aNode->right = temp->left;

	if (temp->left != nullptr)
		temp->left->parent = aNode;

	temp->parent = aNode->parent;

	if (aNode->parent == nullptr)
		root = temp;
	else if (aNode == aNode->parent->left)
		aNode->parent->left = temp;
	else
		aNode->parent->right = temp;

	temp->left = aNode;
	aNode->parent = temp;
}

void RedBlackTree::rightRotate(Node* aNode) // right rotation to maintain balance
{
	Node* temp = aNode->left;
	aNode->left = temp->right;

	if (temp->right != nullptr)
		temp->right->parent = aNode;

	temp->parent = aNode->parent;

	if (aNode->parent == nullptr)
		root = temp;
	else if (aNode == aNode->parent->right)
		aNode->parent->right = temp;
	else
		aNode->parent->left = temp;

	temp->right = aNode;
	aNode->parent = temp;
}

Node* RedBlackTree::getSibling(Node* parent, Node* child) // returns sibling for balancing
{
	if (child == parent->left)
		return parent->right;
	else
		return parent->left;
}

bool RedBlackTree::isLeftChild(Node* node)
{
	return node == node->parent->left;
}

void RedBlackTree::fixInsert(Node* newNode) // restores red black tree properties
{
	while (newNode->parent != nullptr && newNode->parent->color == true)
	{
		Node* parent = newNode->parent;
		Node* grandParent = parent->parent;
		Node* uncle = getSibling(grandParent, parent);
		bool parentIsLeft = isLeftChild(parent);

		if (uncle != nullptr && uncle->color == true) // case 1: uncle is red , recolor
		{
			grandParent->color = true;
			parent->color = false;
			uncle->color = false;
			newNode = grandParent;
		}
		else
		{
			if (isLeftChild(newNode) != parentIsLeft) // case 2: triangle case , rotate to line up
			{
				newNode = parent;
				if (parentIsLeft)
					leftRotate(newNode);
				else
					rightRotate(newNode);
			}

			newNode->parent->color = false; // case 3: line case, rotate and recolor
			grandParent->color = true;

			if (parentIsLeft)
				rightRotate(grandParent);
			else
				leftRotate(grandParent);
		}
	}

	// ensure root is always black
	if (root != nullptr)
		root->color = false;
}