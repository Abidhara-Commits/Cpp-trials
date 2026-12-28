#include <iostream>
#include <random>
#include <string>
using namespace std;

// Ask until the user enters a number between low and high
int readNumber(string message, int low, int high) {
    int number;
    while (true) {
        cout << message;
        cin >> number;
        if (cin.fail()) {
         /*
         if (cin.eof()) {
                return low;          
            }*/   
            cin.clear();           
            cin.ignore(1000, '\n');  
        } else if (number >= low && number <= high) {
            return number;
        }
        cout << "Enter a number from " << low << " to " << high << ".\n";
    }
}


int randomNumber(int max) {
    static random_device device;// uses math formula for randomness
    uniform_int_distribution<int> range(1, max);//equal chances for distribution
    return range(device);// chooses random number from 1 to max
}


bool hasWon(string winners, int member) {
    string key = "," + to_string(member) + ","; // puts commas between the numbers/members
    return winners.find(key) != string::npos;//checks if there are commas and if not returns false
}

// Keep drawing until we get someone who has not won yet
int pickWinner(string winners, int members) {
    int member;
    do {
        member = randomNumber(members);
    } while (hasWon(winners, member));
    return member;
}

// Total money collected in one round
int calculatePot(int members, int amount) {
    return members * amount;
}

// One cycle: every member wins exactly once
void runCycle(int cycle, int members, int amount) {
    string winners = ",";  // empty list at the start of each cycle
    cout << "\n===== Cycle " << cycle << " =====\n";

    for (int round = 1; round <= members; round++) {
        int winner = pickWinner(winners, members);
        winners += to_string(winner) + ",";
        cout << "Round " << round << ": Member " << winner
             << " collects " << calculatePot(members, amount) << '\n';
    }
}

// Show what each person paid and received
void showSummary(int members, int amount, int cycles) {
    int total = calculatePot(members, amount) * cycles;
    cout << "\nEach member paid " << total
         << " and received " << total << ".\n";
}

int main() {
    int members = readNumber("Number of members: ", 2, 100);
    int amount = readNumber("Contribution per round: ", 1, 1000000);
    int cycles = readNumber("Number of cycles: ", 1, 10);

    for (int cycle = 1; cycle <= cycles; cycle++) {
        runCycle(cycle, members, amount);
    }

    showSummary(members, amount, cycles);
    return 0;
}