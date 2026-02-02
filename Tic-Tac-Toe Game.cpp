#include <iostream>
using namespace std;

char board[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};

// Display the board
void showBoard() {
    cout << endl;
    cout << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "--+---+--" << endl;
    cout << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "--+---+--" << endl;
    cout << board[6] << " | " << board[7] << " | " << board[8] << endl;
    cout << endl;
}

// Check if player has won
bool checkWin(char player) {
    int winPositions[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},   // rows
        {0,3,6}, {1,4,7}, {2,5,8},   // columns
        {0,4,8}, {2,4,6}             // diagonals
    };

    for (int i = 0; i < 8; i++) {
        if (board[winPositions[i][0]] == player &&
            board[winPositions[i][1]] == player &&
            board[winPositions[i][2]] == player) {
            return true;
        }
    }
    return false;
}

// Check for draw
bool checkDraw() {
    for (int i = 0; i < 9; i++) {
        if (board[i] == ' ')
            return false;
    }
    return true;
}

int main() {
    char currentPlayer = 'X';
    int move;

    while (true) {
        showBoard();
        cout << "Player " << currentPlayer << "'s turn" << endl;
        cout << "Choose position (1-9): ";
        cin >> move;

        move = move - 1;

        if (move < 0 || move > 8) {
            cout << "Invalid position. Try again." << endl;
            continue;
        }

        if (board[move] != ' ') {
            cout << "Position already taken. Try again." << endl;
            continue;
        }

        board[move] = currentPlayer;

        if (checkWin(currentPlayer)) {
            showBoard();
            cout << "Player " << currentPlayer << " wins! ??" << endl;
            break;
        }

        if (checkDraw()) {
            showBoard();
            cout << "It's a draw ??" << endl;
            break;
        }

        // Switch player
        if (currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }

    return 0;
}