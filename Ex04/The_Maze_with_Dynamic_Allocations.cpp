// Assignment 4, Exercise 2
#include <iostream>

using namespace std;


typedef enum { wood, stone } material;

struct tile {
    int x, y;
    bool isWall;
    material type;
};

void maze_visualization(tile* playground, int n, int m, int posX, int posY);
void player_operation(char op, tile* playground, int n, int m, int* playerPosX, int* playerPosY);


int main() {

    // Starting conditions
    int n, m;
    cin >> n;
    cin >> m;
    tile* playground = new tile[n * m];
    int playerPosX = m / 2;
    int playerPosY = n / 2;

    // Maze generation
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            playground[i * m + j].x = j;
            playground[i * m + j].y = i;
            playground[i * m + j].isWall = (j==0 || i==(n-1) || (i==0 && j!=3) || j==(m-1));
            if (playground[i * m + j].isWall) {
                playground[i * m + j].type = stone;
            } else {
                playground[i * m + j].type = wood;
            }
        }  
    }

    // Maze visualization
    maze_visualization(playground, n, m, playerPosX, playerPosY);

    // Player operation
    char op;
    while (true) {
        cin >> op;
        if (op == 'q') {
            break;
        } else {
            player_operation(op, playground, n, m, &playerPosX, &playerPosY);
            maze_visualization(playground, n, m, playerPosX, playerPosY);
        }
    }

    delete [] playground;
    return 0;
}

void maze_visualization(tile* playground, int n, int m, int playerPosX, int playerPosY) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            // Stone
            if (playground[i * m + j].type == stone) {
                cout << "*";
            // Player
            } else if (playground[i * m + j].x == playerPosX && playground[i * m + j].y == playerPosY) {
                cout << "O";
            // Wood
            } else {
                cout << " ";
            }
        }  
        cout << endl; 
    }
}

void player_operation(char op, tile* playground, int n, int m, int* playerPosX, int* playerPosY) {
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
    if (newPosX >= 0 && newPosY >= 0 && newPosX < n && newPosY < m && !playground[newPosY * m + newPosX].isWall) {
        *playerPosX = newPosX;
        *playerPosY = newPosY;
    }
}