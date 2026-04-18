#include <iostream>
using namespace std;

class Game {
private:
    string questions[5];
    string options[5][4];
    char answers[5];

    int score;
    int lives;

public:
    Game() {
        score = 0;
        lives = 3;

        questions[0] = "1. Which language is used for web games?";
        questions[1] = "2. C++ was developed by?";
        questions[2] = "3. Which is input device?";
        questions[3] = "4. What does RAM do?";
        questions[4] = "5. Which is fastest language?";

        options[0][0] = "a) HTML";
        options[0][1] = "b) JavaScript";
        options[0][2] = "c) Python";
        options[0][3] = "d) C";

        options[1][0] = "a) Dennis Ritchie";
        options[1][1] = "b) Bjarne Stroustrup";
        options[1][2] = "c) James Gosling";
        options[1][3] = "d) Elon Musk";

        options[2][0] = "a) Monitor";
        options[2][1] = "b) Keyboard";
        options[2][2] = "c) Speaker";
        options[2][3] = "d) Printer";

        options[3][0] = "a) Stores permanently";
        options[3][1] = "b) Processes data";
        options[3][2] = "c) Temporary memory";
        options[3][3] = "d) Output device";

        options[4][0] = "a) Python";
        options[4][1] = "b) C++";
        options[4][2] = "c) Java";
        options[4][3] = "d) C";

        answers[0] = 'b';
        answers[1] = 'b';
        answers[2] = 'b';
        answers[3] = 'c';
        answers[4] = 'b';
    }

    void playGame() {
        char user;

        score = 0;
        lives = 3;

        cout << "\n🎮 STARTING GAME...\n";
        cout << "❤️ Lives: 3\n\n";

        for (int i = 0; i < 5; i++) {

            if (lives == 0) {
                cout << "💀 GAME OVER!\n";
                break;
            }

            cout << questions[i] << endl;

            for (int j = 0; j < 4; j++) {
                cout << options[i][j] << endl;
            }

            cout << "👉 Your answer: ";
            cin >> user;

            if (user == answers[i]) {
                score += 10;
                cout << "✔ Correct! +10 points 🔥\n\n";
            } else {
                lives--;
                cout << "❌ Wrong! -1 life 💔\n";
                cout << "❤️ Lives left: " << lives << "\n\n";
            }
        }

        showResult();
    }

    void showResult() {
        cout << "\n=====================\n";
        cout << "🏆 FINAL SCORE: " << score << "/50\n";

        if (score == 50)
            cout << "🔥 PERFECT PLAYER!\n";
        else if (score >= 30)
            cout << "👍 GOOD JOB!\n";
        else
            cout << "😅 TRY AGAIN!\n";

        cout << "=====================\n";
    }

    void showRules() {
        cout << "\n📜 GAME RULES:\n";
        cout << "1. You have 3 lives ❤️\n";
        cout << "2. Each correct answer = +10 points\n";
        cout << "3. Wrong answer = -1 life\n";
        cout << "4. Try to score maximum!\n\n";
    }
};

int main() {
    Game g;
    int choice;

    do {
        cout << "\n=====================\n";
        cout << "🎮 FUN QUIZ GAME MENU 🎮\n";
        cout << "1. Start Game\n";
        cout << "2. Rules\n";
        cout << "3. Exit\n";
        cout << "=====================\n";
        cout << "👉 Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                g.playGame();
                break;

            case 2:
                g.showRules();
                break;

            case 3:
                cout << "👋 Exiting Game... Bye!\n";
                break;

            default:
                cout << "❌ Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
