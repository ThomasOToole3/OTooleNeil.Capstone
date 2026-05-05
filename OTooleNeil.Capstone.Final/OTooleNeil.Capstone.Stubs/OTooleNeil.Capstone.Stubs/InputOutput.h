#pragma once
#include <string>
using namespace std;
// Part of imported class from other c++ programs.
class InputOutput
{
public:
    InputOutput();

    string getInputFromUser(string prompt);
    void displayMessageToUser(string message);
};