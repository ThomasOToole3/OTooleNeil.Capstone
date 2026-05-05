#pragma once
#include <string>
using namespace std;

class Node
{
public:
	Node();
	Node(string id);

	bool setId(string newId);
	string getId();

	int getCount();
	void incrementCount();

	Node* left;
	Node* right;
	Node* parent;

	bool color; // true = RED, false = BLACK

private:
	string id;
	int count;
};