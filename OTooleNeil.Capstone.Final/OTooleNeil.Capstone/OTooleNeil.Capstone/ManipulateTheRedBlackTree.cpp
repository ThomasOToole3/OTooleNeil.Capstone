#include "ManipulateTheRedBlackTree.h"
#include <fstream>

ManipulateTheRedBlackTree::ManipulateTheRedBlackTree()
{
	loadFile(); //Loads word from file into tree

	display.Print(tree.getRoot());

	string input;

	while (true) 
	{
		input = io.getInputFromUser("Enter word to search (or exit): ");

		if (input == "exit")
			break;

		string lower = convertToLowercase(input);

		// search for word in tree
		Node* found = tree.search(lower);

		if (found)
		{
			// if found display count
			io.displayMessageToUser(
				"Found " + lower + " " + to_string(found->getCount()) + " times."
			);
		}
		else
		{
			io.displayMessageToUser("Word not found.");
		}
	}
}

void ManipulateTheRedBlackTree::loadFile() // Opens text file and loads words
{
	ifstream file("C:\\Users\\tjoto\\Downloads\\Washingtons Farwell Address-1.txt");

	if (!file) // check if file opened successfully
	{
		io.displayMessageToUser("File not found.");
		return;
	}

	string word;

	while (file >> word)
	{
		string lower = convertToLowercase(word);

		if (!lower.empty())
			tree.insertOrIncrement(lower);
	}
}

string ManipulateTheRedBlackTree::convertToLowercase(string word) // Converts word to lowercase and removes non-alphabetic characters
{
	string lower = "";

	for (int n = 0; n < word.length(); n++)
	{ // check if letter
		if ((word[n] >= 'A' && word[n] <= 'Z') || (word[n] >= 'a' && word[n] <= 'z'))
		{
			// convert uppercase to lowercase
			if (word[n] >= 'A' && word[n] <= 'Z')
			{
				lower += word[n] + 32;
			}
			else
			{
				lower += word[n];
			}
		}
	}

	return lower;
}