// Assignment 4, Exercise 1
#include <iostream>

using namespace std;


typedef enum { wood, stone } material;

struct tile {
    int x, y;
    bool isWall;
    material type;
};

#define NROWS 12
#define NCOLS 16

void maze_visualization(tile playground[NROWS][NCOLS], int posX, int posY);
void player_operation(char op, tile playground[NROWS][NCOLS], int* playerPosX, int* playerPosY);

int main() {

    // Starting conditions
    tile playground[NROWS][NCOLS];
    int playerPosX = 5;
    int playerPosY = 5;

    // Maze generation
    for (int i = 0; i < NROWS; i++) {
        for (int j = 0; j < NCOLS; j++) {
            playground[i][j].x = j;
            playground[i][j].y = i;
            playground[i][j].isWall = (j==0 || i==(NROWS-1) || (i==0 && j!=3) || j==(NCOLS-1));
            if (playground[i][j].isWall) {
                playground[i][j].type = stone;
            } else {
                playground[i][j].type = wood;
            }
        }  
    }

    // Maze visualization
    maze_visualization(playground, playerPosX, playerPosY);

    // Player operation
    char op;
    while (true) {
        cin >> op;
        if (op == 'q') {
            break;
        } else {
            player_operation(op, playground, &playerPosX, &playerPosY);
            maze_visualization(playground, playerPosX, playerPosY);
        }
    }

    return 0;
}

void maze_visualization(tile playground[NROWS][NCOLS], int playerPosX, int playerPosY) {
    for (int i = 0; i < NROWS; i++) {
        for (int j = 0; j < NCOLS; j++) {
            // Stone
            if (playground[i][j].type == stone) {
                cout << "*";
            // Player
            } else if (playground[i][j].x == playerPosX && playground[i][j].y == playerPosY) {
                cout << "O";
            // Wood
            } else {
                cout << " ";
            }
        }  
        cout << endl; 
    }
}

void player_operation(char op, tile playground[NROWS][NCOLS], int* playerPosX, int* playerPosY) {
    int newPosX = *playerPosX;
    int newPosY = *playerPosY;

    switch (op) {
        // Left
        case 'l':{
            newPosX--;
            break;
        }
        // Right
        case 'r':{
            newPosX++;
            break;
        }
        // Down
        case 'u':{
            newPosY--;
            break;
        }
        // Up
        case 'd':{
            newPosY++;
            break;
        }
        default:{
            break;
        }
    }
    // Feasibility check
    if (newPosX >= 0 && newPosY >= 0 && newPosX < NCOLS && newPosY < NROWS && !playground[newPosY][newPosX].isWall) {
        *playerPosX = newPosX;
        *playerPosY = newPosY;
    }
}