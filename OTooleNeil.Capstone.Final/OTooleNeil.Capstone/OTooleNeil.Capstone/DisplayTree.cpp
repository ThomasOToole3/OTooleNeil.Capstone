#include "DisplayTree.h"
#include <string>

using namespace std;

DisplayTree::DisplayTree()
{

}

void DisplayTree::Print(Node* root) // Function to start printing the tree.
{
	io.displayMessageToUser("\nRED BLACK TREE\n");
	Print(root, 0);
}

void DisplayTree::Print(Node* aNode, int indent) // Recursive function that prints each node with indentation.
{
	if (aNode == nullptr) // Base case: if the node is null, return.
		return;

	string colorLabel = (aNode->color == true) ? "(RED) " : "(BLACK) "; // Determine node color

	string output = string(indent, ' ') +
		colorLabel +
		aNode->getId() +
		" (" + to_string(aNode->getCount()) + ")";

	io.displayMessageToUser(output);

	Print(aNode->left, indent + 4);
	Print(aNode->right, indent + 4);
}