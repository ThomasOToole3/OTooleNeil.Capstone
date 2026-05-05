#pragma once
#include "RedBlackTree.h"
#include "DisplayTree.h"
#include "InputOutput.h"

class ManipulateTheRedBlackTree
{
public:
    ManipulateTheRedBlackTree();

private:
    RedBlackTree tree;
    DisplayTree display;
    InputOutput io;

    void loadFile();
    string convertToLowercase(string w);
};