#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Question {
    string question;
    string options[4];
    int correctAnswer;
};
//vector is a dynamic array that can grow in size, a convinient way to store collection of data     
int main() {
    vector<Question> quiz = { //type of class which means you can create multiple objects of this class and store them in a vector
        {
            "What is the capital of France?",
            {"Paris", "London", "Berlin", "Madrid"},
            0
        },
        {
            "Which planet is known as the Red Planet?",
            {"Venus", "Mars", "Jupiter", "Saturn"},
            1
        },
        {
            "What is 2 + 2?",
            {"3", "4", "5", "6"},
            1
        },
        {
            "Who wrote 'Romeo and Juliet'?",
            {"Mark Twain", "William Shakespeare", "Jane Austen", "Charles Dickens"},
            1
        },
        {
            "What is the largest ocean on Earth?",
            {"Atlantic Ocean", "Indian Ocean", "Arctic Ocean", "Pacific Ocean"},
            3
        }
    };

    int score = 0;
    cout << "Welcome to the Quiz Game!\n\n";

    for (int i = 0; i < quiz.size(); i++) {
        cout << "Question " << (i + 1) << ": " << quiz[i].question << "\n";
        for (int j = 0; j < 4; j++) {
            cout << (j + 1) << ". " << quiz[i].options[j] << "\n";
        }
        
        int answer;
        cout << "Your answer (1-4): ";
        cin >> answer;
        
        if (answer - 1 == quiz[i].correctAnswer) {
            cout << "Correct!\n\n";
            score++;
        } else {
            cout << "Wrong! The correct answer was: " << quiz[i].options[quiz[i].correctAnswer] << "\n\n";
        }
    }

    cout << "Quiz finished!\n";
    cout << "Your score: " << score << "/" << quiz.size() << "\n";

    return 0;
}
