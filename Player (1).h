#pragma once
#include <string>
#include "BoardGame_Framework.h"
using namespace std;

class Player : public bgf::Player<char>
{
public:

   
    Player(string name, char symbol);
    string GetName() const;
    char GetSymbol() const;
};

