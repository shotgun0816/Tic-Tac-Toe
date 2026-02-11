#include <iostream>
#include <windows.h>
using namespace std;
char board[3][3] = {
        {'*', '*', '*'},
        {'*', '*', '*'},
        {'*', '*', '*'}
    };
bool win = false;
void game_npc() {
    srand(time(NULL));
    int count = 0;
    while (win != true) {
        int x_axis = rand() % 3;
        int y_axis = rand() % 3;
        while(board[x_axis][y_axis] != '*') {
            x_axis = rand() % 3;
            y_axis = rand() % 3;
        }
        if (board[x_axis][y_axis] == '*') {
            board[x_axis][y_axis] = 'O';
            count++;
            cout << "NPC has placed an 'O' on the board." << endl;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    cout << board[i][j] << "  ";
                }
                cout << endl;
            }
        for (int x = 0; x < 3; x++) {
            for (int y = 0; y < 3; y++) {
                if ((board[x][0] == 'O' && board[x][1] == 'O' && board[x][2] == 'O') ||
                    (board[0][y] == 'O' && board[1][y] == 'O' && board[2][y] == 'O') ||
                    (board[0][0] == 'O' && board[1][1] == 'O' && board[2][2] == 'O') ||
                    (board[0][2] == 'O' && board[1][1] == 'O' && board[2][0] == 'O')) {
                    win = true;
                }
            }
        }
        if (win == true) {
            cout << "NPC wins!";
            break;
        }
            Sleep(2000);
            cout << endl;
        }
        cout << "Please choose your coordinate (x,y) : ";
        cin >> x_axis >> y_axis;
        while (board[x_axis][y_axis] != '*') {
            cout << "Coordinate already taken. Please choose another coordinate (x,y) : ";
            cin >> x_axis >> y_axis;
        }
        board[x_axis][y_axis] = 'X';
        count++;
        if (count == 9) {
            cout << "It's a draw! Game over.";
            break;
        }
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << board[i][j] << "  ";
            }
            cout << endl;
        }
        for (int x = 0; x < 3; x++) {
            for (int y = 0; y < 3; y++) {
                if ((board[x][0] == 'X' && board[x][1] == 'X' && board[x][2] == 'X') ||
                    (board[0][y] == 'X' && board[1][y] == 'X' && board[2][y] == 'X') ||
                    (board[0][0] == 'X' && board[1][1] == 'X' && board[2][2] == 'X') ||
                    (board[0][2] == 'X' && board[1][1] == 'X' && board[2][0] == 'X')) {
                    win = true;
                }
            }
    }
    Sleep(2000);
    if (win == true) {
        cout << "You win!";
        break;
    }
    if (count == 9) {
        cout << "It's a draw! Game over.";
        break;
    }
}
}

int main() {
    string turn;
    int x_axis, y_axis;
    cout << "Welcome to Tic-Tac-Toe!" << endl;
    cout << "Would you like to start first? ";
    cin >> turn;
    if (turn == "Yes") {
        for (int x = 0; x < 3; x++) {
            for (int y = 0; y < 3; y++) {
                cout << board[x][y] << " ";
            }
            cout << endl;
        }
         cout << "Please choose your coordinate (x,y) : ";
        cin >> x_axis >> y_axis;
        while (board[x_axis][y_axis] != '*') {
            cout << "Coordinate already taken. Please choose another coordinate (x,y) : ";
            cin >> x_axis >> y_axis;
    }
    board[x_axis][y_axis] = 'X';
    for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << board[i][j] << "  ";
            }
            cout << endl;
        }
        Sleep(2000);
        game_npc();
    }
    if (turn == "No") {
        game_npc();
    }
    return 0;
}