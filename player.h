#pragma once

#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "BoardGame_Framework.h"

class Player : public bgf::Player<char>
{
public:
    Player(const std::string& name, char symbol);

    std::string getName() const;
    char getSymbol() const;
};

#endif

