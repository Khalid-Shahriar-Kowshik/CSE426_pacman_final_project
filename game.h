#pragma once

#include <cstdlib>
#include <string>
#include <utility>
#include <vector>

static const int MAZE_ROWS = 21;
static const int MAZE_COLS = 21;
static const int CELL = 32;
static const int WIDTH = 800;
static const int HEIGHT = 672;
static const int UI_X = 700;
static const int PAC_START_X = 19;
static const int PAC_START_Y = 19;

enum GameScreen
{
    SCREEN_MENU,
    SCREEN_GAME,
    SCREEN_HIGHSCORE
};

enum GhostMode
{
    GHOST_CHASE,
    GHOST_PATROL
};

struct Ghost
{
    int x;
    int y;
    int dirX;
    int dirY;
    int homeX;
    int homeY;
    int targetX;
    int targetY;
    GhostMode mode;
    int pathCooldown;
    std::string name;
    float colorR;
    float colorG;
    float colorB;
};

struct GameState
{
    int score;
    int lives;
    bool paused;
    bool gameOver;
    bool gameWin;
    bool powerMode;
    int powerTimer;
    int pacX;
    int pacY;
    int pacDirX;
    int pacDirY;
    int tick;
    GameScreen screen;
    int menuIndex;
    int highScore;
    bool hasStarted;
    int level;
};

extern int maze[MAZE_ROWS][MAZE_COLS];
extern GameState gGame;
extern std::vector<Ghost> gGhosts;

std::string getAssetPath(const char *fileName);

bool canMoveTo(int x, int y);
void eatDots();
void checkCollision();
void validatePositions();

void moveGhosts();

void initGame();
void setPacmanDirection(int dx, int dy);
void togglePause();
void openMenu();
void openHighScore();
void startNewGame();
void resumeGame();
void advanceLevel();
void menuMove(int dir);
void menuSelect();
void movePacman();
void updateGame();
void saveHighScore();

void renderDisplay();
void initRendering();