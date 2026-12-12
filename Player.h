#pragma once
#include <string>
using namespace std;

class Player
{
private:

    string playerName;
    char playerSymbol;

public:

   
    Player(string name, char symbol);
    string GetName() const;
    char GetSymbol() const;
};

