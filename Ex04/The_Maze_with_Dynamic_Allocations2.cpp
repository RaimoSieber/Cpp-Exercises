#include <iostream>
#include <cmath>
using namespace std;

// Enum for tile material
typedef enum { wood, stone } material;

// Struct to represent each tile
struct tile {
    int x, y;
    bool isWall;
    material type;
};

// Function to display the playground
void displayPlayground(tile** playground, int n, int m, int playerX, int playerY) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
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
void movePlayer(char command, int &playerX, int &playerY, tile** playground, int n, int m) {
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
    if (newX >= 0 && newX < m && newY >= 0 && newY < n && !playground[newY][newX].isWall) {
        playerX = newX;
        playerY = newY;
    }
}

int main() {
    int n, m;

    // Read the dimensions of the maze
    cin >> n >> m;

    // Dynamically allocate the maze (2D array)
    tile** playground = new tile*[n];
    for (int i = 0; i < n; i++) {
        playground[i] = new tile[m];
    }

    // Initialize the playground
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            playground[i][j].x = j;
            playground[i][j].y = i;
            playground[i][j].isWall = (j == 0 || i == (n - 1) || (i == 0 && j != 3) || j == (m - 1));
            if (playground[i][j].isWall) {
                playground[i][j].type = stone;
            } else {
                playground[i][j].type = wood;
            }
        }
    }

    // Player's initial position at the center of the maze
    int playerX = m / 2;
    int playerY = n / 2;

    // Display initial state
    displayPlayground(playground, n, m, playerX, playerY);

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
        movePlayer(command, playerX, playerY, playground, n, m);

        // Display the playground after each move
        displayPlayground(playground, n, m, playerX, playerY);
    }

    // Free dynamically allocated memory
    for (int i = 0; i < n; i++) {
        delete[] playground[i];
    }
    delete[] playground;

    return 0;
}
