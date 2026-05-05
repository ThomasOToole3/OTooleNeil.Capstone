#include "InputOutput.h"
#include <iostream>

using namespace std;
//Imported class from other c++ programs.
InputOutput::InputOutput()
{

}

string InputOutput::getInputFromUser(string prompt)
{
	cout << prompt << endl;

	string userInput;
	getline(cin, userInput);

	return userInput;
}

void InputOutput::displayMessageToUser(string message)
{
	cout << message << endl;
}