#include <conio.h>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <thread>
#include <vector>

using namespace std;

struct Ball {
    float x = 0.0f;
    float y = 0.0f;
    float vx = 1.0f;
    float vy = 0.35f;
};

class PingPongGame {
public:
    PingPongGame(int w, int h) : width(w), height(h), paddleSize(4), maxScore(5) {
        srand(static_cast<unsigned>(time(nullptr)));
        resetRound();
    }

    void run() {
        bool running = true;
        while (running) {
            processInput(running);
            update();
            render();
            this_thread::sleep_for(chrono::milliseconds(40));

            if (leftScore >= maxScore || rightScore >= maxScore) {
                render();
                cout << "\nGame over! "
                     << (leftScore > rightScore ? "Player" : "Computer")
                     << " wins.\nPress R to restart or Q to quit.\n";
                waitForRestartOrQuit(running);
            }
        }
    }

private:
    int width;
    int height;
    int paddleSize;
    int maxScore;

    int leftPaddleY = 0;
    int rightPaddleY = 0;
    int leftScore = 0;
    int rightScore = 0;
    Ball ball;

    void resetRound() {
        leftPaddleY = height / 2 - paddleSize / 2;
        rightPaddleY = height / 2 - paddleSize / 2;
        ball.x = static_cast<float>(width / 2);
        ball.y = static_cast<float>(height / 2);
        ball.vx = (rand() % 2 == 0) ? 1.0f : -1.0f;
        ball.vy = ((rand() % 100) / 100.0f - 0.5f) * 1.2f;
        if (ball.vy == 0.0f) {
            ball.vy = 0.35f;
        }
    }

    void resetGame() {
        leftScore = 0;
        rightScore = 0;
        resetRound();
    }

    void processInput(bool& running) {
        while (_kbhit()) {
            int ch = _getch();

            if (ch == 'q' || ch == 'Q') {
                running = false;
                return;
            }

            if (ch == 'w' || ch == 'W') {
                leftPaddleY = max(0, leftPaddleY - 1);
            } else if (ch == 's' || ch == 'S') {
                leftPaddleY = min(height - paddleSize, leftPaddleY + 1);
            }
        }
    }

    void update() {
        // Simple AI for right paddle
        int rightCenter = rightPaddleY + paddleSize / 2;
        if (ball.y < rightCenter && rightPaddleY > 0) {
            rightPaddleY--;
        } else if (ball.y > rightCenter && rightPaddleY < height - paddleSize) {
            rightPaddleY++;
        }

        ball.x += ball.vx;
        ball.y += ball.vy;

        // Top / bottom collisions
        if (ball.y <= 0) {
            ball.y = 0;
            ball.vy *= -1;
        } else if (ball.y >= height - 1) {
            ball.y = static_cast<float>(height - 1);
            ball.vy *= -1;
        }

        // Left paddle collision
        if (ball.x <= 2) {
            if (ball.y >= leftPaddleY && ball.y <= leftPaddleY + paddleSize - 1) {
                ball.x = 2;
                ball.vx *= -1;
                ball.vx *= 1.04f;
                ball.vy += ((ball.y - (leftPaddleY + paddleSize / 2.0f)) * 0.04f);
            }
        }

        // Right paddle collision
        if (ball.x >= width - 3) {
            if (ball.y >= rightPaddleY && ball.y <= rightPaddleY + paddleSize - 1) {
                ball.x = static_cast<float>(width - 3);
                ball.vx *= -1;
                ball.vx *= 1.04f;
                ball.vy += ((ball.y - (rightPaddleY + paddleSize / 2.0f)) * 0.04f);
            }
        }

        // Score handling
        if (ball.x < 0) {
            rightScore++;
            resetRound();
        } else if (ball.x >= width) {
            leftScore++;
            resetRound();
        }
    }

    void render() const {
        system("cls");
        cout << "PING PONG  (W/S - move, Q - quit)\n";
        cout << "Player: " << leftScore << "   Computer: " << rightScore << "\n\n";

        vector<string> screen(height, string(width, ' '));

        // Middle dashed line
        for (int y = 0; y < height; y += 2) {
            screen[y][width / 2] = '|';
        }

        // Left paddle
        for (int i = 0; i < paddleSize; ++i) {
            int py = leftPaddleY + i;
            if (py >= 0 && py < height) {
                screen[py][1] = '#';
            }
        }

        // Right paddle
        for (int i = 0; i < paddleSize; ++i) {
            int py = rightPaddleY + i;
            if (py >= 0 && py < height) {
                screen[py][width - 2] = '#';
            }
        }

        int bx = static_cast<int>(ball.x);
        int by = static_cast<int>(ball.y);
        if (bx >= 0 && bx < width && by >= 0 && by < height) {
            screen[by][bx] = 'O';
        }

        cout << "+" << string(width, '-') << "+\n";
        for (int y = 0; y < height; ++y) {
            cout << "|" << screen[y] << "|\n";
        }
        cout << "+" << string(width, '-') << "+\n";
    }

    void waitForRestartOrQuit(bool& running) {
        while (true) {
            if (_kbhit()) {
                int ch = _getch();
                if (ch == 'q' || ch == 'Q') {
                    running = false;
                    return;
                }
                if (ch == 'r' || ch == 'R') {
                    resetGame();
                    return;
                }
            }
            this_thread::sleep_for(chrono::milliseconds(20));
        }
    }
};

int main() {
    PingPongGame game(50, 18);
    game.run();
    return 0;
}