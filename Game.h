#pragma once
#include "Board.h"
#include "Player.h"
#include <string>
using namespace std;

class Game
{
private:

    Board board;

    Player player1;
    Player player2;

    bool isPlayer1Turn;
    bool gameOver;
 
    Player& GetCurrentPlayer();
    void PlayTurn();
    void SwitchPlayer();

public:
    Game(string player1Name, string player2Name);
    void RunGame();
};

