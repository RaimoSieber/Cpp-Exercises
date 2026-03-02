#include <iostream>
using namespace std;

// Enum for tile material
typedef enum { wood, stone } material;

// Struct to represent each tile
struct tile {
    int x, y;
    bool isWall;
    material type;
};

#define NROWS 12
#define NCOLS 16

// Function to display the playground
void displayPlayground(tile playground[NROWS][NCOLS], int playerX, int playerY) {
    for (int i = 0; i < NROWS; i++) {
        for (int j = 0; j < NCOLS; j++) {
            if (i == playerY && j == playerX) {
                cout << "O";  // Player position
            } else if (playground[i][j].isWall) {
                cout << "*";  // Wall
            } else {
                cout << " ";  // Empty space
            }
        }
        cout << endl;  // Newline after each row
    }
}

// Function to handle movement based on user input
void movePlayer(char command, int &playerX, int &playerY, tile playground[NROWS][NCOLS]) {
    // Store the current player position
    int newX = playerX, newY = playerY;

    // Adjust player position based on the command
    if (command == 'l') {  // Move left
        newX--;
    } else if (command == 'r') {  // Move right
        newX++;
    } else if (command == 'u') {  // Move up
        newY--;
    } else if (command == 'd') {  // Move down
        newY++;
    }

    // Check if the new position is within bounds and not a wall
    if (newX >= 0 && newX < NCOLS && newY >= 0 && newY < NROWS && !playground[newY][newX].isWall) {
        playerX = newX;
        playerY = newY;
    }
}

int main() {
    tile playground[NROWS][NCOLS];

    // Initialize the playground
    for (int i = 0; i < NROWS; i++) {
        for (int j = 0; j < NCOLS; j++) {
            playground[i][j].x = j;
            playground[i][j].y = i;
            playground[i][j].isWall = (j == 0 || i == (NROWS - 1) || (i == 0 && j != 3) || j == (NCOLS - 1));
            if (playground[i][j].isWall) {
                playground[i][j].type = stone;
            } else {
                playground[i][j].type = wood;
            }
        }
    }

    // Player's initial position
    int playerX = 5;
    int playerY = 5;

    // Display initial state
    displayPlayground(playground, playerX, playerY);

    char command;

    // Main game loop
    while (true) {
        // Read the command from the user
        cin >> command;

        // If the command is 'q', exit the game
        if (command == 'q') {
            break;
        }

        // Handle the player movement
        movePlayer(command, playerX, playerY, playground);

        // Display the playground after each move
        displayPlayground(playground, playerX, playerY);
    }

    return 0;
}
