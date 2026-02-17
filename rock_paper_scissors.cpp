#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(time(0));
    
    string choices[] = {"rock", "paper", "scissors"};
    int rounds = 0;
    int playerWins = 0;
    int computerWins = 0;
    
    cout << "Welcome to Rock Paper Scissors!" << endl;
    cout << "Type 'quit' to exit the game.\n" << endl;
    
    while (true) {
        string playerChoice;
        
        cout << "Enter your choice (rock/paper/scissors): ";
        cin >> playerChoice;
        
        if (playerChoice == "quit") {
            break;
        }
        
        // Validate input
        if (playerChoice != "rock" && playerChoice != "paper" && playerChoice != "scissors") {
            cout << "Invalid choice! Please enter rock, paper, or scissors.\n" << endl;
            continue;
        }
        
        // Computer makes a random choice
        int computerIndex = rand() % 3;
        string computerChoice = choices[computerIndex];
        
        cout << "Computer chose: " << computerChoice << endl;
        
        // Determine winner
        if (playerChoice == computerChoice) {
            cout << "It's a tie!" << endl;
        } else if ((playerChoice == "rock" && computerChoice == "scissors") ||
                   (playerChoice == "paper" && computerChoice == "rock") ||
                   (playerChoice == "scissors" && computerChoice == "paper")) {
            cout << "You win this round!" << endl;
            playerWins++;
        } else {
            cout << "Computer wins this round!" << endl;
            computerWins++;
        }
        
        rounds++;
        cout << "Score - You: " << playerWins << " | Computer: " << computerWins << "\n" << endl;
    }
    
    // Final statistics
    cout << "\nGame Over!" << endl;
    cout << "Total rounds played: " << rounds << endl;
    cout << "Your wins: " << playerWins << endl;
    cout << "Computer wins: " << computerWins << endl;
    
    return 0;
}
