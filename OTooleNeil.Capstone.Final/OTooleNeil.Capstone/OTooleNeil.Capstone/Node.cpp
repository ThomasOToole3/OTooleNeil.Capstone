#include "Node.h"

Node::Node(string id)
{
	left = nullptr;
	right = nullptr;
	parent = nullptr;

	color = true; // set default color to red
	count = 1;

	setId(id);
}

bool Node::setId(string newId)
{
	// set node's id
	if (newId.empty())
		return false;

	id = newId;
	return true;
}

string Node::getId()
{
	// return word stored in node
	return id;
}

int Node::getCount()
{
	// return how many times word appears
	return count;
}

void Node::incrementCount()
{
	// increase word count when duplicate is inserted
	count++;
}