#include <iostream>
#include <string>

using namespace std;

class VotingMachine {
private:
    string candidate1;
    string candidate2;
    int count1;
    int count2;

public:
    // Constructor to initialize counts to zero
    VotingMachine() {
        count1 = 0;
        count2 = 0;
    }

    // Method: registerCandidates
    // Matches design phase nomenclature
    void registerCandidates() {
        cout << "--- ELECTION SETUP ---" << endl;
        cout << "Enter Name of Candidate 1: ";
        getline(cin, candidate1);
        cout << "Enter Name of Candidate 2: ";
        getline(cin, candidate2);
        cout << "Setup Complete. Voting lines are open.\n" << endl;
    }

    // Method: castVote
    // Matches design phase nomenclature
    void castVote() {
        int choice;
        char confirm;

        do {
            cout << "Cast your vote:" << endl;
            cout << "1. " << candidate1 << endl;
            cout << "2. " << candidate2 << endl;
            cout << "Enter 1 or 2: ";
            cin >> choice;

            if (choice == 1) {
                count1++;
                cout << ">> Vote recorded for " << candidate1 << "." << endl;
            } else if (choice == 2) {
                count2++;
                cout << ">> Vote recorded for " << candidate2 << "." << endl;
            } else {
                cout << ">> Invalid Ballot. Vote rejected." << endl;
            }

            cout << "\nDo you want to cast another vote? (y/n): ";
            cin >> confirm;
            cout << "-------------------------------" << endl;

        } while (confirm == 'y' || confirm == 'Y');
    }

    // Method: declareWinner
    // Matches design phase nomenclature
    void declareWinner() {
        cout << "\n===============================" << endl;
        cout << "       ELECTION RESULTS        " << endl;
        cout << "===============================" << endl;
        cout << candidate1 << ": " << count1 << " votes" << endl;
        cout << candidate2 << ": " << count2 << " votes" << endl;
        cout << "-------------------------------" << endl;

        if (count1 > count2) {
            cout << "WINNER: " << candidate1 << endl;
        } else if (count2 > count1) {
            cout << "WINNER: " << candidate2 << endl;
        } else {
            cout << "RESULT: It is a TIE." << endl;
        }
        cout << "===============================" << endl;
    }
};

int main() {
    VotingMachine booth;

    // SDLC Flow Execution
    booth.registerCandidates();
    booth.castVote();
    booth.declareWinner();

    return 0;
}
