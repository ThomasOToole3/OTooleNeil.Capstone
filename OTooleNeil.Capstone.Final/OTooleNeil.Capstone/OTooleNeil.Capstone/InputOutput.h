#pragma once
#include <string>
using namespace std;

class InputOutput
{
public:
    InputOutput();

    string getInputFromUser(string prompt);
    void displayMessageToUser(string message);
};