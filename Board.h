#pragma once

class Board {
private:

    enum { SIZE = 4 };
    char board[SIZE][SIZE];

public:

    Board();

    void InitializeBoard();

    void DisplayBoard() const;

    bool IsEmpty(int row, int col) const;

    bool IsValidMove(char playerSymbol,
        int fromRow, int fromCol,
        int toRow, int toCol) const;

    bool MoveToken(char playerSymbol,
        int fromRow, int fromCol,
        int toRow, int toCol);
    bool CheckWin(char playerSymbol) const;
};
