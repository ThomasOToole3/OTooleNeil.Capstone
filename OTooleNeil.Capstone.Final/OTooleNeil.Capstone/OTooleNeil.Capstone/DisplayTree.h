#pragma once
#include "Node.h"
#include "InputOutput.h"

class DisplayTree
{
public:
    DisplayTree();

    void Print(Node* root);

private:
    InputOutput io;

    void Print(Node* aNode, int indent);
};